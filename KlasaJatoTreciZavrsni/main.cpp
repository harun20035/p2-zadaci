#include <iostream>
#include <cmath>
#include <cstring>

using namespace std;

class Vektor3D {
private:
    double x, y, z;
public:
    Vektor3D(){
        x = 0;
        y = 0;
        z = 0;
    }

    explicit Vektor3D(double x, double y, double z){
        this->x = x;
        this->y = y;
        this->z = z;
    }

    double intenzitet() const {
        return sqrt(x * x + y * y + z * z);
    }

    bool operator<(Vektor3D &drugi){
        return this->intenzitet() < drugi.intenzitet();
    }

    bool operator>(Vektor3D &drugi){
        return this->intenzitet() > drugi.intenzitet();
    }

    //VEOMA BITNO, KADA NE STAVIMO const kod parametra operatora tj, ako imamo: Vektor3D &drugi bez const, on ne smije prihvatiti privremeni objekat,
    // Privremeni objekat je objekat koji se npr. računa u nekoj funkciji ali nakon nje nestaje, kao npr u ovom primjeru:
    //Jedinka& operator<<=(double t){
        //vP = vP + vB * t;
        //return *this;
    //}
    //Ovdje se se skalar t množi sa vB i ponovo se kao rezultat dobija objekat vB ali nije spašen u varijablu tipa Vektor3D što znači da je to privremeni objekat,
    //budući da je parametar operatora refernca, to bi značilo da prihvata ne-konstantu referencu na privremeni objekat, a to je zabranjeno u c++
    //Moguća rješenja su:
    // bool operator==(const Vektor3D &drugi) -> ili staviti const zajedno sa referencom
    // bool operator==(Vektor3D drugi) -> ili staviti bez reference i bez const, što znači da operator prima kopiju objekta i samim tim može primiti privremeni objekat
    bool operator==(const Vektor3D &drugi){
        return this->intenzitet() == drugi.intenzitet();
    }

    Vektor3D operator+(Vektor3D drugi){
        return Vektor3D(x + drugi.x, y + drugi.y, z + drugi.z);
    }

    Vektor3D operator*(double &sk){
        return Vektor3D(x * sk, y * sk, z * sk);
    }

    friend Vektor3D operator*(double sk, Vektor3D &v){
        return Vektor3D(sk * v.x, sk * v.y, sk * v.z);
    }

    Vektor3D operator+=(Vektor3D &drugi){
        x += drugi.x;
        y += drugi.y;
        z += drugi.z;
        return *this;
    }

    friend ostream& operator<<(ostream &out ,Vektor3D &v){
        out << "(" << v.x << ", " << v.y << ", " << v.z << ")";
        return out;
    }

    friend istream& operator>>(istream &in, Vektor3D &v){
        in >> v.x >> v.y >> v.z;
        return in;
    }
};

class Jedinka {
private:
    Vektor3D vP;
    Vektor3D vB;
public:
    Vektor3D getvp() const {
        return vP;
    }
    Vektor3D getvB() const {
        return vB;
    }

    //Jedinka : vP(), vB() {}

    /*Jedinka(){
        vP = Vektor3D();
        vB = Vektor3D();
    }

    explicit Jedinka(Vektor3D &vp, Vektor3D &vb) : vP(vp), vB(vb) {}*/

    explicit Jedinka(const Vektor3D& vp = Vektor3D(), const Vektor3D& vb = Vektor3D())
    : vP(vp), vB(vb) {}

    Jedinka& operator<<=(double t){
        vP = vP + vB * t;
        return *this;
    }

    friend ostream &operator<<(ostream &os, Jedinka &j){
        os << "[" << j.vP << "|" << j.vB << "]";
        return os;
    }
};

class Jato {
private:
    char* ime;
    Jedinka* nizJedinki;
    int maxKapacitet;
    int brojDodatihJ;

    void kopiraj(const Jato& original) {
        ime = new char[strlen(original.ime) + 1];
        strcpy(ime, original.ime);

        maxKapacitet = original.maxKapacitet;
        brojDodatihJ = original.brojDodatihJ;

        nizJedinki = new Jedinka[maxKapacitet];
        for (int i = 0; i < brojDodatihJ; i++) {
            nizJedinki[i] = original.nizJedinki[i];
        }
    }

    void dealokacija(){
        delete[] ime;
        delete[] nizJedinki;
    }
public:
    explicit Jato(const char* naziv, int kapacitet = 50):
        ime(new char[strlen(naziv) + 1]),
        maxKapacitet(kapacitet),
        nizJedinki(new Jedinka[maxKapacitet]),
        brojDodatihJ(0)
    {
        strcpy(ime, naziv);
    }

    int getBrojJedinki(){
        return brojDodatihJ;
    }

    Jato(const Jato& original){
        kopiraj(original);
    }

    Jato operator=(const Jato &drugo){
        if (this != &drugo){
            dealokacija();
            kopiraj(drugo);
        }
        return *this;
    }

    //Destruktor
    ~Jato(){
        dealokacija();
    }

    int getBrojJedinki() const {
        return brojDodatihJ;
    }

    Jato& operator+=(const Jedinka &nova){
        if (brojDodatihJ > maxKapacitet){
            throw domain_error("Greska1");
        }

        int i = brojDodatihJ - 1;
        while (i >= 0 && nizJedinki[i].getvp().intenzitet() > nova.getvp().intenzitet()){
            nizJedinki[i + 1] = nizJedinki[i];
            i--;
        }

        nizJedinki[i + 1] = nova;
        brojDodatihJ++;
        return *this;
    }

    Jato& operator<<=(double t){
        for (int i = 0; i < brojDodatihJ; i++){
            nizJedinki[i] <<= t;
        }

        for (int i = 0; i < brojDodatihJ - 1; i++){
            for (int j = i + 1; j < brojDodatihJ; j++){
                if (nizJedinki[i].getvB().intenzitet() < nizJedinki[j].getvB().intenzitet()){
                    swap(nizJedinki[i], nizJedinki[j]);
                }
            }
        }
        return *this;
    }

    const Jedinka& operator[](int indeks){
        if (indeks < 0 || indeks >= brojDodatihJ){
            throw domain_error("Greska2");
        }
        return nizJedinki[indeks];
    }

    friend ostream& operator<<(ostream& os, const Jato &j){
        os << "Jato: " << j.ime << endl;
        os << "Jedinke u jatu: (" << j.brojDodatihJ << ")" << endl;
        for (int i = 0; i < j.brojDodatihJ; i++){
            os << " " << j.nizJedinki[i] << endl;
        }
        return os;
    }
};

int main() {
    char ime[100];
    std::cin >> ime;
    Jato jt(ime);

    int n, t;
    std::cin >> n >> t;

    Vektor3D vP, vB;
    for (int i = 0; i < n; i++) {
        std::cin >> vP >> vB;
        jt += Jedinka(vP, vB);
    }

    std::cout << std::endl << (jt <<= t);

    return 0;
}
