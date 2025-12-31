#include <iostream>
#include <ctime>
#include <vector>
#include <string>

using namespace std;

class Stavka {
public:
    virtual double iznosStavke() = 0;
    virtual Stavka* clone() = 0;
    virtual void print(ostream& os) = 0;
};

class Materijal : public Stavka {
private:
    string naziv;
    double kolicina;
    double cijena;
public:
    Materijal(string n, double k, double c) : naziv(n), kolicina(k), cijena(c) {}

    double iznosStavke() override {
        return kolicina * cijena;
    }

    Materijal* clone() override {
        return new Materijal(*this);
    }

    void print(ostream& os) override {
        os << naziv << " (" << iznosStavke() << ")";
    }
};

class Operacija : public Stavka {
private:
    string naziv;
    string imeRadnika;
    double brojSati;
    double cijena;
public:
    Operacija(string n, string ir, double bs, double c) : naziv(n), imeRadnika(ir), brojSati(bs), cijena(c) {}

    double iznosStavke() override {
        return brojSati * cijena;
    }

    Operacija* clone() override {
        return new Operacija(*this);
    }

    void print(ostream& os) override {
        os << naziv << " (" << iznosStavke() << ")";
    }
};

class SpecijalnaOperacija : public Stavka {
private:
    string naziv;
    string imeRadnika;
    double brojSati;
    double cijenaOperacije;
public:
    SpecijalnaOperacija(string n, string ir, double bs, double co) : naziv(n), imeRadnika(ir), brojSati(bs), cijenaOperacije(co) {}

    double iznosStavke() override {
        return cijenaOperacije;
    }

    SpecijalnaOperacija* clone() override {
        return new SpecijalnaOperacija(*this);
    }

    void print(ostream& os) override {
        os << naziv << " (" << iznosStavke() << ")";
    }
};

class RadniNalog {
private:
    int broj;
    time_t datum;
    vector<Stavka*> stavke;
public:
    RadniNalog(int b, time_t d) : broj(b) , datum(d) {}

    RadniNalog(const RadniNalog& rn){
        broj = rn.broj;
        datum = rn.datum;
        for (auto s : rn.stavke){
            stavke.push_back(s->clone());
        }
    }

    ~RadniNalog(){
        for (auto stavka : stavke){
            delete stavka;
        }
    }

    RadniNalog& operator=(const RadniNalog& rn){
        if (this == &rn) return *this;

        for (auto s : stavke){
            delete s;
        }

        stavke.clear();

        broj = rn.broj;
        datum = rn.datum;

        for (auto s : rn.stavke){
            stavke.push_back(s->clone());
        }

        return *this;
    }

    void dodajStavku(Stavka* s){
        stavke.push_back(s);
    }

    void izbaciStavku(Stavka* s){
        for (auto it = stavke.begin(); it != stavke.end(); it++){
            if (*it == s){
                delete *it;
                stavke.erase(it);
                break;
            }
        }
    }

    bool prazan(){
        return stavke.empty();
    }

    RadniNalog deepCopy() const {
        RadniNalog kopija(broj, datum);

        for (auto s : stavke){
            kopija.stavke.push_back(s->clone());
        }
        return kopija;
    }

    int brojSpecijalnihOperacija() const {
        int brojac = 0;
        for (auto s : stavke){
            if (dynamic_cast<SpecijalnaOperacija*>(s)){
                brojac++;
            }
        }
        return brojac;
    }

    friend ostream& operator<<(ostream& os, const RadniNalog& rn){
        os << "Radni Nalog# #" << rn.broj << ", Datum: " << ctime(&rn.datum);
        os << "Stavke:";
        for (auto s : rn.stavke){
            s->print(os);
            os << endl;
        }
        return os;
    }
};

int main() {
    // Kreiramo datum (trenutni)
    time_t sada = time(0);

    // Kreiramo radni nalog
    RadniNalog rn1(101, sada);

    // Dodajemo stavke
    rn1.dodajStavku(new Materijal("Cement", 10, 5.5));
    rn1.dodajStavku(new Operacija("Zavarivanje", "Marko", 3, 20));
    rn1.dodajStavku(new SpecijalnaOperacija("Inspekcija", "Ivana", 1, 100));

    // Ispis originalnog naloga
    cout << "Originalni radni nalog:" << endl;
    cout << rn1 << endl;

    // Test kopirajućeg konstruktora
    RadniNalog rn2 = rn1;
    cout << "Kopija radnog naloga (kopirajući konstruktor):" << endl;
    cout << rn2 << endl;

    // Test operatora dodjele
    RadniNalog rn3(102, sada);
    rn3 = rn1;
    cout << "Kopija radnog naloga (operator=):" << endl;
    cout << rn3 << endl;

    // Test deep copy metode
    RadniNalog rn4 = rn1.deepCopy();
    cout << "Deep copy radnog naloga:" << endl;
    cout << rn4 << endl;

    // Test broj specijalnih operacija
    cout << "Broj specijalnih operacija: " << rn1.brojSpecijalnihOperacija() << endl;

    return 0;
}
