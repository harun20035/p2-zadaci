#include <iostream>
#include <vector>
#include <utility>

using namespace std;
using par = pair<int, int>;

class Domina {
private:
    int a, b;
public:
    Domina(){
        a = 0;
        b = 0;
    }

    Domina(int a, int b){
        this->a = a;
        this->b = b;
    }

    int getA() const {
        return a;
    }

    int getB() const {
        return b;
    }

    Domina& operator~(){
        a = a ^ b; //a ^= b;
        b = b ^ a;
        a = a ^ b;
        return *this;
    }

    bool operator==(const Domina& d) const {
        return a == d.a && b == d.b || b == d.a && a == d.b;
    }

    friend ostream& operator<<(ostream& os, const Domina& d){
        os << "(" << d.a << "," << d.b << ")";
        return os;
    }
};

class Skup {
private:
    void kopiraj(const Skup& s){
        domine = s.domine;
    }

    void obrisi(){
        domine.clear();
    }
protected:
    vector<Domina> domine;
public:
    Skup() = default;

    Skup(const Skup& s){
        kopiraj(s);
    }

    virtual ~Skup(){
        obrisi();
    }

    Skup& operator=(const Skup &s){
        if (this != &s){
            obrisi();
            kopiraj(s);
        }
        return *this;
    }

    virtual bool operator+=(const Domina& d) = 0;

    bool jelSadrzi(const Domina& d){
        for (int i = 0; i < domine.size(); i++){
            if (domine[i] == d)
                return true;
        }
        return false;
    }

    friend ostream& operator<<(ostream& os, const Skup& s){
        for (int i = 0; i < s.domine.size(); i++){
            os << s.domine.at(i);
            // Funkcija .at() u C++ je metoda koja se koristi za sigurno pristupanje elementima u kontejnerima poput std::vector, std::array, std::string, itd.
            // .at baca izuzetak ako je index nevazeci, tj baci out_of_range, za razliku od klasicnog pristupa preko [], koji je brzi ali nije siguran
        }
        return os;
    }
};

class Kutija : public Skup {
public:
    bool operator+=(const Domina& d) override {
        if (!jelSadrzi(d)){
            domine.push_back(d);
            return true;
        }
        return false;
    }

    Kutija& ubaci(vector<par>& parovi){
        for (int i = 0; i < parovi.size(); i++){
            *this += Domina(parovi[i].first, parovi[i].second);
        }
        return *this;
    }

    bool isprazni(Domina& d){
        if (domine.empty()) return false;
        d = domine.front();
        domine.erase(domine.begin());
        return true;
    }
};

class Tabla : public Skup {
private:
    void naPocetak(const Domina &d){
        domine.insert(domine.begin(), d);
    }

    void naKraj(const Domina &d){
        domine.push_back(d);
    }
public:
    bool operator+=(const Domina& d) override {
        if (jelSadrzi(d)) return false;
        if (domine.empty() || d.getB() == domine.front().getA())
            naPocetak(d);
        else if (d.getA() == domine.back().getB())
            naKraj(d);
        else {
            Domina e(d);
            ~e;
            if (e.getB() == domine.front().getA())
                naPocetak(e);
            else if (e.getA() == domine.back().getB())
                naKraj(e);
            else return false;
        }
        return true;
    }
};

int main(){
    int n;
    cin >> n;
    vector<par> parovi;
    for (int i = 0; i < (n + 1) * n / 2; i++){
        int a, b;
        cin >> a >> b;
        parovi.push_back(par(a,b));
    }
    Tabla t;
    Domina d;
    Kutija k;
    k.ubaci(parovi);
    cout << "K: " << k;
    while (k.isprazni(d) && (t += d));
    cout << "T: " << t;
    return 0;
}
