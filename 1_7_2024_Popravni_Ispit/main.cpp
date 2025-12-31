#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Razlomak {
private:
    int brojnik;
    int nazivnik;

    void provjeriIspravnost(){
        if (nazivnik == 0 || (brojnik == 0 && nazivnik == 0))
            throw invalid_argument("Razlomak nije u ispravnom obliku");
    }
public:
    Razlomak(int brojnik, int nazivnik = 1){
        this->brojnik = brojnik;
        this->nazivnik = nazivnik;
        provjeriIspravnost();
    }

    int Brojnik() const {
        return brojnik;
    }

    int Nazivnik() const {
        return nazivnik;
    }

    Razlomak operator+(const Razlomak& r) const {
        return Razlomak(brojnik * r.nazivnik + r.brojnik * nazivnik, nazivnik * r.nazivnik);
    }

    Razlomak operator*(const Razlomak& r) const {
        return Razlomak(brojnik * r.brojnik, nazivnik * r.nazivnik);
    }

    bool operator>(const Razlomak& r) const {
        return brojnik * r.nazivnik > r.brojnik * nazivnik;
    }

    bool operator<(const Razlomak& r) const {
        return brojnik * r.nazivnik < r.brojnik * nazivnik;
    }

    bool operator==(const Razlomak& r) const {
        return brojnik * r.nazivnik == r.brojnik * nazivnik;
    }

    bool operator!=(const Razlomak& r) const {
        return brojnik * r.nazivnik != r.brojnik * nazivnik;
    }

    friend ostream& operator<<(ostream& os, const Razlomak& r){
        return os << r.brojnik << "/" << r.nazivnik;
    }
};

class MuzickiZnak {
protected:
    Razlomak trajanje;
public:
    explicit MuzickiZnak(const Razlomak &t) : trajanje(t) {}

    Razlomak getTrajanje() const {
        return trajanje;
    }

    friend Razlomak operator+(const MuzickiZnak& z1, const MuzickiZnak& z2){
        return z1.trajanje + z2.trajanje;
    }

    operator Razlomak() const {
        return trajanje;
    }

    virtual string opisZnaka() const = 0;

    friend ostream& operator<<(ostream& os, MuzickiZnak& m){
        return os << m.opisZnaka() << "(" << m.trajanje << ")";
    }

    virtual ~MuzickiZnak() {}
};

class Nota : public MuzickiZnak {
public:
    enum Visina { DO, RE, MI, FA, SOL, LA, SI };

    Nota(int o, Visina v, const Razlomak& t) : MuzickiZnak(t), oktava(o), visina(v) {}

    Nota& operator<<=(int p){
        oktava -= p;
        return *this;
    }

    Nota& operator>>=(int p){
        oktava += p;
        return *this;
    }

    string opisZnaka() const override {
        const char* imenaVisina[] = { "DO", "RE", "MI", "FA", "SOL", "LA", "SI" };
        return imenaVisina[visina];
    }
private:
    int oktava;
    Visina visina;
};

class Pauza : public MuzickiZnak {
public:
    explicit Pauza(const Razlomak& t) : MuzickiZnak(t) {}
    string opisZnaka() const override {
        return "_";
    }
};

class Takt {
private:
    vector<MuzickiZnak*> znakovi;
    Razlomak maksimalnoTrajanje;
    bool zavrsen = false;

    Razlomak sumaTrajanja() const {
        Razlomak suma(0, 1);
        for (auto z : znakovi)
            suma = suma + z->getTrajanje();
        return suma;
    }

    Takt(const Takt&) = delete;
    Takt& operator=(const Takt&) = delete;

public:
    Takt(const Razlomak& trajanje) : maksimalnoTrajanje(trajanje) {}

    ~Takt() {
        for (auto z : znakovi)
            delete z;
        znakovi.clear();
    }

    Razlomak getMaksimalnoTrajanje() const {
        return maksimalnoTrajanje;
    }

    Takt& dodaj(MuzickiZnak* znak) {
        if (zavrsen)
            throw logic_error("Takt je kompletiran");

        Razlomak novoTrajanje = sumaTrajanja() + znak->getTrajanje();
        if (novoTrajanje > maksimalnoTrajanje)
            throw overflow_error("Prekoracenje trajanja takta");

        znakovi.push_back(znak);
        return *this;
    }

    friend ostream& operator<<(ostream& os, const Takt& t) {
        for (size_t i = 0; i < t.znakovi.size(); ++i) {
            os << *t.znakovi[i];
            if (i != t.znakovi.size() - 1)
                os << " ";
        }
        os << " |";
        return os;
    }

    void zavrsi() {
        zavrsen = true;
    }

    bool jelNepotpun() const {
        return sumaTrajanja() < maksimalnoTrajanje;
    }

    bool jelTaktZavrsen() const {
        return zavrsen;
    }
};

class Kompozicija {
private:
    vector<Takt*> taktovi;

    Kompozicija(const Kompozicija&) = delete;
    Kompozicija operator=(const Kompozicija&) = delete;
public:
    Kompozicija() = default;

    ~Kompozicija(){
        for (auto t : taktovi){
            delete t;
        }
    }

    Kompozicija& dodaj(Takt* t) {
        if (!t->jelTaktZavrsen())
            throw logic_error("Takt nije zavrsen");

        if (!taktovi.empty() &&
            t->getMaksimalnoTrajanje() != taktovi.front()->getMaksimalnoTrajanje())
            throw logic_error("Nejednaka duzina taktova");

        if (!taktovi.empty() && t->jelNepotpun()) {
            if (taktovi.size() > 1) {
                if (!taktovi.front()->jelNepotpun() && !taktovi.back()->jelNepotpun()) {
                    throw logic_error("Nepotpun takt se moze nalaziti samo na pocetku ili kraju kompozicije");
                }
            }
        }

        taktovi.push_back(t);
        return *this;
    }

    friend ostream& operator<<(ostream& os, const Kompozicija& k) {
        for (size_t i = 0; i < k.taktovi.size(); ++i) {
            os << *k.taktovi[i];
            if (i != k.taktovi.size() - 1)
                os << " ";
        }
        return os;
    }
};

int main() {
    try {
        std::vector<Nota*> note;
        std::vector<Pauza*> pauze;
        int BN, BP;
        std::cin >> BN;
        for (int i = 0; i < BN; i++) {
            int O, V, B, N;
            std::cin >> O >> V >> B >> N;
            note.emplace_back(new Nota(O, static_cast<Nota::Visina>(V), Razlomak(B, N)));
        }
        std::cin >> BP;
        for (int i = 0; i < BP; i++) {
            int B, N;
            std::cin >> B >> N;
            pauze.emplace_back(new Pauza(Razlomak(B, N)));
        }

        Razlomak pol(1, 2);

        Takt t1(pol), t2(pol), t3(pol);

        if (!note.empty()) { t1.dodaj(note[0]); t1.zavrsi(); }
        if (note.size() > 1) { t2.dodaj(note[1]); t2.zavrsi(); }
        if (note.size() > 2) t3.dodaj(note[2]);

        if (!pauze.empty()) t3.dodaj(pauze[0]);
        if (pauze.size() > 1) t3.dodaj(pauze[1]);

        if (note.size() > 3) { t3.dodaj(note[3]); t3.zavrsi(); }

        Kompozicija k;
        k.dodaj(&t1).dodaj(&t2).dodaj(&t3);

        std::cout << k;
    }
    catch (const std::exception& e) {
        std::cout << e.what();
    }

    return 0;
}
