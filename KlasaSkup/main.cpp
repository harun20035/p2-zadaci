#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

/*
RAZLIKA IZMEĐU KONSTRUKTORA KOPIJE I OPERATORA DODJELE
1. Konstruktor kopije:
Konstruktor kopije se koristi kada kreiramo novi objekat kao kopiju postojećeg objekta. Na primer, kada proslijedimo objekat kao parametar funkciji po vrijednosti, ili kada vraćamo objekat iz funkcije, koristi se konstruktor kopije.

Konstruktor kopije se automatski poziva kada se pravi novi objekat koji je kopija postojećeg objekta.

2. Operator dodjele:
Operator dodjele se koristi kada već imamo postojeći objekat i želimo dodeliti vrednost jednog objekta drugom. Na primer, kada koristimo izraz a = b, poziva se operator dodjele.

Operator dodjele se ne koristi prilikom kreiranja novog objekta; on se koristi kada već imamo objekte i želimo im dodeliti nove vrednosti.
*/

template<typename T>
class Skup {
private:
    int brojElemenata;
    int kapacitet;
    T* elementi;
public:
    explicit Skup(int kap) : brojElemenata(0), kapacitet(kap), elementi(new T[kap]) {}

    // Destruktor
    ~Skup() {
        delete[] elementi;
    }

    /* Konstruktor kopije -> Ako ne implementiraš konstruktor kopije,
    prilikom kopiranja objekta tipa Skup (npr. prilikom prijenosa parametara funkcijama po vrijednosti) C++ će napraviti shallow copy (površno kopiranje).
    To znači da će oba objekta (original i kopija) dijeliti istu memoriju za elementi, što može dovesti do grešaka (npr. dvostruko oslobađanje iste memorije pri brisanju objekata).*/
    Skup(const Skup &original){
        brojElemenata = original.brojElemenata;
        kapacitet = original.kapacitet;
        elementi = new T[kapacitet];

        for (int i = 0; i < brojElemenata; i++){
            elementi[i] = original.elementi[i];
        }
    }

    //Operator dodjele
    Skup &operator=(const Skup &original){
        //provjera samododjele - tj provjera dodjeljivanja istog skupa(objekta)
        if (this == &original){
            return *this;
        }

        delete[] elementi;
        /*Primjer toga zašto brišemo memoriju našeg novog skupa(objekta):
        Skup<int> a(5);
        Skup<int> b(10);

        U slučaju da je skup a več bio inicijaliziran moramo obrisati njegovu prethodnu memoriju.
        a = b;  // Operator dodele se poziva ovde
        */

        brojElemenata = original.brojElemenata;
        kapacitet = original.kapacitet;
        elementi = new T[kapacitet];

        for (int i = 0; i < brojElemenata; i++) {
            elementi[i] = original.elementi[i];
        }

        return *this;
    }

    void dodajElement(const T &element){
        for (int i = 0; i < brojElemenata; i++){
            if (elementi[i] == element){
                cout << "Ovaj element već postoji u skupu. Dodavanje ignorisano." << endl;
                return;
            }
        }

        if (brojElemenata >= kapacitet){
            throw overflow_error("Kapacitet skupa je dostignut!");
        }

        elementi[brojElemenata++] = element;
    }

    int brojElemenataSkupa(){
        return brojElemenata;
    }

    bool sadrziElement(const T &element){
        for (int i = 0; i < brojElemenata; i++){
            if (element == elementi[i]){
                return true;
            }
        }
        return false;
    }

    bool operator!(){
        return brojElemenata == 0;
    }

    friend ostream &operator<<(ostream &os, const Skup &s){
        sort(s.elementi, s.elementi + s.brojElemenata);
        os << "{";
        for (int i = 0; i < s.brojElemenata; i++){
            os << s.elementi[i];
            if (i < s.brojElemenata - 1) {
            os << ", ";
            }
        }
        os << "}";

        return os;
    }

    friend Skup operator+(const Skup &a, const Skup &b){
        Skup rezultat(a.brojElemenata + b.brojElemenata);
        for (int i = 0; i < a.brojElemenata; i++) {
        rezultat.dodajElement(a.elementi[i]);
        }
        for (int i = 0; i < b.brojElemenata; i++) {
            rezultat.dodajElement(b.elementi[i]);
        }
        return rezultat;
    }

    friend Skup operator*(Skup &a, Skup &b){
        Skup rezultat(a.brojElemenata);
        for (int i = 0; i < a.brojElemenata; i++) {
            if (b.sadrziElement(a.elementi[i])) {
                rezultat.dodajElement(a.elementi[i]);
            }
        }
        return rezultat;
    }

    friend Skup operator-(Skup &a, Skup &b){
        Skup rezultat(a.brojElemenata);
        for (int i = 0; i < a.brojElemenata; i++) {
            if (!b.sadrziElement(a.elementi[i])) {
                rezultat.dodajElement(a.elementi[i]);
            }
        }
        return rezultat;
    }

    Skup &operator+=(Skup &drugi){
        *this = *this + drugi;
        return *this;
    }

    Skup &operator*=(Skup &drugi){
        *this = *this * drugi;
        return *this;
    }

    Skup &operator-=(Skup &drugi){
        *this = *this - drugi;
        return *this;
    }

    friend bool operator<=(Skup& a, Skup& b) {
        for (int i = 0; i < a.brojElemenata; i++) {
            if (!b.sadrziElement(a.elementi[i]))
                return false;
        }
        return true;
    }

    friend bool operator>=(Skup& a, Skup& b) {
        return b <= a;
    }

    friend bool operator==(Skup& a, Skup& b) {
        return (a <= b) && (b <= a);
    }

    friend bool operator!=(Skup& a, Skup& b) {
        return !(a == b);
    }

    friend bool operator<(Skup& a, Skup& b) {
        return (a <= b) && (a != b);
    }

    friend bool operator>(Skup& a, Skup& b) {
        return (a >= b) && (a != b);
    }

};

int main(){
    Skup<string> skup1(5);
    Skup<string> skup2(5);

    // Dodavanje elemenata u skupove
    skup1.dodajElement("jabuka");
    skup1.dodajElement("banana");
    skup1.dodajElement("narandža");

    skup2.dodajElement("banana");
    skup2.dodajElement("grožđe");
    skup2.dodajElement("kiwi");

    // Ispisivanje skupova
    cout << "Skup 1: " << skup1 << endl;
    cout << "Skup 2: " << skup2 << endl;

    // Operator + (unija skupova)
    Skup<string> unija = skup1 + skup2;
    cout << "Unija: " << unija << endl;

    // Operator * (presek skupova)
    Skup<string> presek = skup1 * skup2;
    cout << "Presek: " << presek << endl;

    // Operator - (razlika skupova)
    Skup<string> razlika = skup1 - skup2;
    cout << "Razlika: " << razlika << endl;

    // Operator == (poređenje skupova)
    cout << "Skup1 i Skup2 su jednaki: " << (skup1 == skup2 ? "Da" : "Ne") << endl;

    // Operator != (poređenje skupova)
    cout << "Skup1 i Skup2 su različiti: " << (skup1 != skup2 ? "Da" : "Ne") << endl;

    // Operator <= (da li je skup1 podskup skupa2)
    cout << "Skup1 je podskup Skupa2: " << (skup1 <= skup2 ? "Da" : "Ne") << endl;

    // Operator >= (da li je skup1 nadskup skupa2)
    cout << "Skup1 je nadskup Skupa2: " << (skup1 >= skup2 ? "Da" : "Ne") << endl;

    // Operator! (da li je skup prazan)
    cout << "Skup1 je prazan: " << (!skup1 ? "Da" : "Ne") << endl;
    cout << "Skup2 je prazan: " << (!skup2 ? "Da" : "Ne") << endl;

    // Operator += (dodavanje elemenata)
    Skup<string> skup3(10);
    skup3.dodajElement("breskva");
    skup3 += skup1;
    cout << "Skup3 nakon += Skupa1: " << skup3 << endl;

    // Operator *= (presek sa skupom)
    Skup<string> skup4(10);
    skup4 *= skup2;
    cout << "Skup4 nakon *= Skupa2: " << skup4 << endl;

    // Operator -= (razlika sa skupom)
    Skup<string> skup5(10);
    skup5 -= skup2;
    cout << "Skup5 nakon -= Skupa2: " << skup5 << endl;

    return 0;
}
