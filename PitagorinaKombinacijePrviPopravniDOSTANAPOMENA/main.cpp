#include <iostream>
#include <vector>

using namespace std;

int* f(int n, int &m){
    if (n <= 0){
        throw domain_error("Broj nije prirodan!");
    }

    vector<int> torke;

    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= i; j++){
            for (int k = 1; k <= j; k++){
                if (i * i == j * j + k * k){
                    torke.push_back(i);
                    torke.push_back(j);
                    torke.push_back(k);
                }
            }
        }
    }

    m = torke.size()/3;

    int* A;
    if (m == 0) return nullptr;
    A = new int[torke.size()];
    for (int i = 0; i < torke.size(); i++){
        A[i] = torke[i];
    }

    return A;
}

int main(){
    int n, m = 0;
    cout << "Unesite prirodan broj n: ";
    cin >> n;
    try {
        auto A = f(n, m);
        //int duzina = sizeof(A)/sizeof(A[0]); -> OVO NE RADI JER JE A POKAZIVAČ I sizeof(A) VRAĆA DUŽINU POKAZIVAČA A NE NIZA !!!
        cout << m << " ";
        if (A){ // Ovde provjeravamo da li A sadrži elemente ili je nullptr
            for (int i = 0; i < m * 3 - 1; i++){
                cout << A[i] << ", ";
            }
            cout << A[m * 3 - 1];

            delete[] A;
        }
        else {
            cout << "Nema kombinacija";
        }

        //delete[] A; -> OVO MOŽE DOVESTI DO NEŽELJENOG PONAŠANJA U KODU, UKOLIKO JE DINAMIČKI ALOCIRANI NIZ NA KRAJU nullptr, NE TREBA GA BRISATI JER NEMA ŠTA DA SE BRIŠE !!!
    }

    catch (domain_error p){
        cout << "0 " << p.what();
    }

    return 0;
}
