#include <iostream>

using namespace std;

template<typename T>
class Vektor {
private:
    T* elementi;
    int kapacitet;
    int velicina;
public:
    Vektor() : elementi(nullptr), kapacitet(0), velicina(0) {}

    Vektor(int k) : kapacitet(k), velicina(0) {
        elementi = new T[kapacitet];
    }

    int getVelicina() const {
        return velicina;
    }

    Vektor(const Vektor& drugi){
        kapacitet = drugi.kapacitet;
        elementi = new T[kapacitet];
        for (int i = 0; i < kapacitet; i++){
            elementi[i] = drugi.elementi[i];
        }
        velicina = drugi.velicina;
    }

    Vektor& operator=(const Vektor& drugi){
        if (this == &drugi) return *this;

        delete[] elementi;
        kapacitet = drugi.kapacitet;
        elementi = new T[kapacitet];
        for (int i = 0; i < kapacitet; i++){
            elementi[i] = drugi.elementi[i];
        }
        velicina = drugi.velicina;
        return *this;
    }

    T& operator[](int index){
        return elementi[index];
    }

    void prosiri(){
        int noviKapacitet;
        if (kapacitet == 0) noviKapacitet = 1;
        noviKapacitet = kapacitet * 2;
        T* noviNiz = new T[noviKapacitet];

        for (int i = 0; i < kapacitet; i++){
            noviNiz[i] = elementi[i];
        }

        delete[] elementi;
        elementi = noviNiz;
        kapacitet = noviKapacitet;
    }

    void push_back(T vrijednost){
        if (velicina == kapacitet){
            prosiri();
        }
        elementi[velicina++] = vrijednost;
    }

    void pop_back(){
        if (velicina > 0) velicina--;
        /*T* noviNiz = new T[kapacitet];
        for (int i = 0; i < velicina; i++){
            noviNiz[i] = elementi[i];
        }
        delete[] elementi;
        elementi = noviNiz;*/ // -> ovo moze ali je nepotrebno jer kada smanjimo velicinu Zadnji element još postoji u memoriji,
        // ali se ne koristi. Kad ponovo pozoveš push_back, on će ga prepisati. Ovo je standardan pristup i tako to radi i std::vector.
    }

    void clear(){
        delete[] elementi;
        kapacitet = 0;
        velicina = 0;
        elementi = new T[kapacitet];
    }

    ~Vektor(){
        delete[] elementi;
    }
};

int main(){
    int kapacitet, broj;
    cout << "Unesite kapacitet vektora: ";
    cin >> kapacitet;
    Vektor<int> v(kapacitet);
    for (int i = 0; i < kapacitet; i++){
        cout << "Unesite " << i + 1 << "element vektora: ";
        cin >> broj;
        v.push_back(broj);
    }
    cout << endl;
    cout << "Vektor poslje inicijalizacije: " << endl;
    for (int i = 0; i < kapacitet; i++){
        cout << v[i] << " ";
    }

    cout << endl;
    cout << "Dobijeni element po indexu: " << endl;
    cout << v[0] << endl;

    Vektor<int> v2(v);

    cout << "Ispis nakon kopiranja konsturktora: " << endl;
    for (int i = 0; i < kapacitet; i++){
        cout << v2[i] << " ";
    }

    Vektor<int> v3;

    v3 = v2;

    cout << endl;
    cout << "Ispis nakon operacije dodjele: " << endl;
    for (int i = 0; i < kapacitet; i++){
        cout << v3[i] << " ";
    }

    v.pop_back();

    cout << endl;
    cout << "Ispis prvog niza nakon pop_back: " << endl;
    for (int i = 0; i < v.getVelicina(); i++){
        cout << v[i] << " ";
    }

    v.clear();

    cout << endl;
    cout << "Ispis nakon clear(): " << endl;
    for (int i = 0; i < 1; i++){
        cout << v[i] << " ";
    }

    return 0;
}
