#include <iostream>
#include <cmath>
#include <cstdlib>
#include <vector>
#include <fstream>
#include <algorithm>

using namespace std;

//NZD PRONALAZAK METODOM ODUZIMANJA
int nzd1(int a, int b) {
    while (a != b) {
        if (a > b)
            a -= b;
        else
            b -= a;
    }
    return a;
}

//NZD PRONALAZAK EUKLIDOVIM ALGORITMOM
int nzd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

class Razlomak {
private:
    int brojnik, nazivnik;
public:
    Razlomak(int brojnik, int nazivnik);
    Razlomak(int brojnik);
    Razlomak();

    int getBrojnik() const;
    int getNazivnik() const;
    void setBrojnik(int b);
    void setNazivnik(int n);

    Razlomak operator+(const Razlomak &r);
    Razlomak operator-(const Razlomak &r);
    Razlomak operator*(const Razlomak &r);
    Razlomak operator/(const Razlomak &r);

    Razlomak operator+();
    Razlomak operator-();

    Razlomak& operator+=(const Razlomak &r);
    Razlomak& operator-=(const Razlomak &r);
    Razlomak& operator*=(const Razlomak &r);
    Razlomak& operator/=(const Razlomak &r);

    Razlomak& operator++();
    Razlomak operator++(int);
    Razlomak& operator--();
    Razlomak operator--(int);

    friend ostream& operator<<(ostream &os, const Razlomak &r);
    friend istream& operator>>(istream &is, Razlomak &r);

    bool operator<(const Razlomak &r);
    bool operator>(const Razlomak &r);
    bool operator<=(const Razlomak &r);
    bool operator>=(const Razlomak &r);
    bool operator==(const Razlomak &r);
    bool operator!=(const Razlomak &r);

    explicit operator double();

    void ispisi_brojnik();
    void ispisi_nazivnik();
    void ispisi();
};

Razlomak::Razlomak(int brojnik, int nazivnik) {
    if (nazivnik == 0) {
        throw domain_error("Nula ne smije biti u nazivniku!");
    }
    if (nazivnik < 0) {
        brojnik = -brojnik;
        nazivnik = -nazivnik;
    }
    int d = nzd(abs(brojnik), abs(nazivnik));
    this->brojnik = brojnik / d;
    this->nazivnik = nazivnik / d;
}

Razlomak::Razlomak(int brojnik) {
    this->brojnik = brojnik;
    this->nazivnik = 1;
}

Razlomak::Razlomak() {
    this->brojnik = 0;
    this->nazivnik = 1;
}

int Razlomak::getBrojnik() const {
    return brojnik;
}

int Razlomak::getNazivnik() const {
    return nazivnik;
}

void Razlomak::setBrojnik(int b) {
    brojnik = b;
}

void Razlomak::setNazivnik(int n) {
    if (n == 0) throw domain_error("Nazivnik ne moze biti nula!");
    nazivnik = n;
}

Razlomak Razlomak::operator+(const Razlomak &r) {
    int novi_brojnik = brojnik * r.nazivnik + r.brojnik * nazivnik;
    int novi_nazivnik = nazivnik * r.nazivnik;
    return Razlomak(novi_brojnik, novi_nazivnik);
}

Razlomak Razlomak::operator-(const Razlomak &r) {
    int novi_brojnik = brojnik * r.nazivnik - r.brojnik * nazivnik;
    int novi_nazivnik = nazivnik * r.nazivnik;
    return Razlomak(novi_brojnik, novi_nazivnik);
}

Razlomak Razlomak::operator*(const Razlomak &r) {
    int novi_brojnik = brojnik * r.brojnik;
    int novi_nazivnik = nazivnik * r.nazivnik;
    return Razlomak(novi_brojnik, novi_nazivnik);
}

Razlomak Razlomak::operator/(const Razlomak &r) {
    if (r.brojnik == 0) throw domain_error("Dijeljenje s nulom nije dozvoljeno!");
    int novi_brojnik = brojnik * r.nazivnik;
    int novi_nazivnik = nazivnik * r.brojnik;
    return Razlomak(novi_brojnik, novi_nazivnik);
}

Razlomak Razlomak::operator+() {
    return *this;
}

Razlomak Razlomak::operator-() {
    return Razlomak(-brojnik, nazivnik);
}

Razlomak& Razlomak::operator+=(const Razlomak &r) {
    *this = *this + r;
    return *this;
}

Razlomak& Razlomak::operator-=(const Razlomak &r) {
    *this = *this - r;
    return *this;
}

Razlomak& Razlomak::operator*=(const Razlomak &r) {
    *this = *this * r;
    return *this;
}

Razlomak& Razlomak::operator/=(const Razlomak &r) {
    *this = *this / r;
    return *this;
}

Razlomak& Razlomak::operator++() {
    brojnik += nazivnik;
    return *this;
}

Razlomak Razlomak::operator++(int) {
    Razlomak temp = *this;
    brojnik += nazivnik;
    return temp;
}

Razlomak& Razlomak::operator--() {
    brojnik -= nazivnik;
    return *this;
}

Razlomak Razlomak::operator--(int) {
    Razlomak temp = *this;
    brojnik -= nazivnik;
    return temp;
}

ostream& operator<<(ostream &os, const Razlomak &r) {
    if (r.nazivnik == 1) {
        os << r.brojnik;
    } else {
        os << r.brojnik << "/" << r.nazivnik;
    }
    return os;
}

istream& operator>>(istream &is, Razlomak &r) {
    char slash;
    is >> r.brojnik;
    if (is.peek() == '/') {
        is >> slash >> r.nazivnik;
        if (r.nazivnik == 0) {
            throw domain_error("Nazivnik ne moze biti nula!");
        }
    } else {
        r.nazivnik = 1;
    }
    int d = nzd(abs(r.brojnik), abs(r.nazivnik));
    r.brojnik /= d;
    r.nazivnik /= d;
    return is;
}

bool Razlomak::operator<(const Razlomak &r) {
    return brojnik * r.nazivnik < nazivnik * r.brojnik;
}

bool Razlomak::operator>(const Razlomak &r) {
    return brojnik * r.nazivnik > nazivnik * r.brojnik;
}

bool Razlomak::operator<=(const Razlomak &r) {
    return !(*this > r);
}

bool Razlomak::operator>=(const Razlomak &r) {
    return !(*this < r);
}

bool Razlomak::operator==(const Razlomak &r) {
    return brojnik * r.nazivnik == nazivnik * r.brojnik;
}

bool Razlomak::operator!=(const Razlomak &r) {
    return !(*this == r);
}

Razlomak::operator double() {
    return static_cast<double>(brojnik) / nazivnik;
}

void Razlomak::ispisi_brojnik() {
    cout << brojnik;
}

void Razlomak::ispisi_nazivnik() {
    cout << nazivnik;
}

void Razlomak::ispisi() {
    if (brojnik == 0) {
        cout << brojnik;
    } else {
        cout << brojnik << "/" << nazivnik << endl;
    }
}

int main() {
    Razlomak r1(1, 2), r2(3, 4), r3(5), r4;
    cout << "r1: " << r1 << ", r2: " << r2 << ", r3: " << r3 << ", r4: " << r4 << endl;
    cout << "r1 + r2 = " << r1 + r2 << endl;
    cout << "r1 - r2 = " << r1 - r2 << endl;
    cout << "r1 * r2 = " << r1 * r2 << endl;
    cout << "r1 / r2 = " << r1 / r2 << endl;

    int n;
    cout << "\nUnesite broj razlomaka: ";
    cin >> n;

    Razlomak *niz = new Razlomak[n];

    cout << "Unesite " << n << " razlomaka (format: a/b ili samo a):\n";
    for (int i = 0; i < n; i++) {
        cout << i + 1 << ": ";
        cin >> niz[i];
    }

    sort(niz, niz + n);

    cout << "\nSortirani razlomci:\n";
    ofstream fajl("RAZLOMCI.TXT");
    for (int i = 0; i < n; i++) {
        cout << niz[i] << " ";
        fajl << niz[i] << " ";
    }
    cout << endl;
    fajl.close();

    delete[] niz;

    return 0;
}
