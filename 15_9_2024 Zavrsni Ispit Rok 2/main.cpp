#include <iostream>
#include <string>
#include <utility>
#include <vector>
#include <memory>
#include <algorithm>
#include <fstream>

using namespace std;

class Misterija {
private:
    string naziv;
    pair<string, string> lokacija;
    int godina;
public:
    Misterija(const string& n, const pair<string, string>& l, int g) : naziv(n), lokacija(l), godina(g) {}

    Misterija(const string& n, const string& drzava, const string& mjesto, int g) : naziv(n), lokacija(make_pair(drzava, mjesto)), godina(g) {}

    string getNaziv() const {
        return naziv;
    }

    pair<string, string> getLokacija() const {
        return lokacija;
    }

    int& getGodina() {
        return godina;
    }

    friend ostream& operator<<(ostream& os, const Misterija& m) {
        os << m.naziv << " (" << m.lokacija.first << ", " << m.lokacija.second << "), " << m.godina;
        return os;
    }
};

class CivilizacijskeMisterije {
private:
    vector<shared_ptr<Misterija>> misterije;
public:
    /*CivilizacijskeMisterije(){
        misterije = {};
    }*/

    CivilizacijskeMisterije() = default;

    CivilizacijskeMisterije(const CivilizacijskeMisterije& cm){
        for (const auto &m : cm.misterije){
            misterije.push_back(make_shared<Misterija>(*m));
        }
    }

    CivilizacijskeMisterije(CivilizacijskeMisterije&& cm) noexcept {
        misterije = move(cm.misterije);
    }

    CivilizacijskeMisterije& operator=(const CivilizacijskeMisterije& cm){
        if (this != &cm){
            misterije.clear();
            for (const auto& c : cm.misterije)
                misterije.push_back(make_shared<Misterija>(*c));
        }
        return *this;
    }

    CivilizacijskeMisterije& operator=(CivilizacijskeMisterije&& cm) noexcept {
        if (this != &cm)
            misterije = move(cm.misterije);
        return *this;
    }

    void dodaj(const shared_ptr<Misterija>& m){
        misterije.push_back(m);
    }

    void dodaj(const string& naziv, const pair<string, string>& lokacija, int godina){
        misterije.push_back(make_shared<Misterija>(naziv, lokacija, godina));
    }

    // metoda za dodavanje vise misterija
    void dodaj(const vector<Misterija>& vek){
        for (const auto& m : vek){
            misterije.push_back(make_shared<Misterija>(m));
        }
    }

    CivilizacijskeMisterije& operator+=(const Misterija& m){
        dodaj(make_shared<Misterija>(m));
        return *this;
    }

    bool operator==(const CivilizacijskeMisterije& cm){
        if (misterije.size() != cm.misterije.size()) return false;
        for (int i = 0; i < misterije.size(); i++){
            if (misterije[i]->getNaziv() != cm.misterije[i]->getNaziv()){
                return false;
            }
        }
        return true;
    }

    // remove_if -> dolazi iz biblioteke <algorithm>, prima iterator na zelejeni pocetak, na zeljeni kraj
    // te kao treci parametar prima funkciju, najcesce lambdu, u kojoj provjerava neki uslov, i prema tom uslovu izbacuje,
    // tacnije ne izbacuje bukvalno  nego sve elemnte sto treba izbaciti stavlja na kraj niza npr.
    // ako imamo vektor v = {1,2,3,4,5} i remove_if treba izbaciti parne, dobicemo ovakav niz: v = {1,3,5,?,?} odnosno v = {1,3,5,2,4}
    // nakon toga da bi ih stvarno izbacili koristimo erase jer nam remove if vracac iterator na prvi element koji treba izbaciti pa na osnovu toga:
    // mozemo koristiti v.erase(it, v.end());
    void operator-=(const string& naziv){
        auto it = remove_if(misterije.begin(), misterije.end(),
            [&](const shared_ptr<Misterija>& c){
                return c->getNaziv() == naziv;
            });
        misterije.erase(it, misterije.end());
    }

    CivilizacijskeMisterije operator*(const string& drzava) const {
        CivilizacijskeMisterije rezultat;
        for (const auto& m : misterije){
            if (m->getLokacija().first == drzava){
                rezultat.dodaj(m);
            }
        }
        return rezultat;
    }

    int operator*(){
        return misterije.size();
    }

    friend ostream& operator<<(ostream& os, const CivilizacijskeMisterije& cm){
        for (const auto& m : cm.misterije){
            os << *m << " ";
        }
        return os;
    }

    friend ofstream& operator<<(ofstream& of, const CivilizacijskeMisterije& cm){
        for (const auto& m : cm.misterije){
            of << *m << endl;
        }
        return of;
    }

    int operator[](const string& naziv) const {
        for (const auto& m : misterije){
            if (m->getNaziv() == naziv){
                return m->getGodina();
            }
        }
        return -1; // misterija nije pronadjena
    }

    int& operator[] (const string& naziv){
        for (auto& m: misterije){
            if (m->getNaziv() == naziv){
                return m->getGodina();
            }
        }
        throw invalid_argument("Nema misterije.");
    }
};

int main() {
    CivilizacijskeMisterije cM;
    int godina; cin >> godina;
    string naziv, drzava, mjesto; cin >> naziv >> drzava >> mjesto;
    Misterija m1(naziv, { drzava, mjesto }, godina);
    cin >> godina; cin >> naziv >> drzava >> mjesto;
    Misterija m2(naziv, drzava, mjesto, godina);
    cin >> godina; cin >> naziv >> drzava >> mjesto;
    cM.dodaj(naziv, { drzava, mjesto }, godina);
    cM.dodaj(make_shared<Misterija>(m1));
    cM += m2;
    vector<Misterija> vektorM;
    int n; cin >> n;
    for (int i(0); i < n; i++) {
        cin >> godina >> naziv >> drzava >> mjesto;
        vektorM.push_back(Misterija(naziv, { drzava, mjesto }, godina));
    }
    cM.dodaj(vektorM);
    CivilizacijskeMisterije cM1(cM);
    CivilizacijskeMisterije cM2(move(cM1));
    cin >> naziv; cM -= naziv; cM1 = cM;
    cin >> drzava;
    CivilizacijskeMisterije BM = cM1 * drzava;
    try {
        cin >> naziv; cin >> godina;
        cM[naziv] = godina;
        cout << BM << *BM << " " << cM[naziv];
        if (cM2 == cM) cout << " 1";
        else cout << " 0";
        ofstream datoteka("MISTERIJE.TXT"); datoteka << cM;
    }
    catch (...) {
        cout << "Neispravan naziv.";
    }
    return 0;
}
