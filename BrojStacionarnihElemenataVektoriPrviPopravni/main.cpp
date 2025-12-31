#include <iostream>
#include <vector>

using namespace std;

template<typename T>
int f(vector<vector<T>> &A){
    int broj_stacionarnih = 0;

    for (int i = 0; i < A.size(); i++){
        if (A[i].size() != A[0].size()){
            throw runtime_error("Neispravna matrica");
        }
    }

    for (int i = 1; i < A.size() - 1; i++){
        for (int j = 1; j < A[i].size() - 1; j++){
            if (A[i][j] == A[i][j - 1] &&
                A[i][j] == A[i][j + 1] &&
                A[i][j] == A[i + 1][j] &&
                A[i][j] == A[i - 1][j]){
                    broj_stacionarnih++;
                }
        }
    }
    return broj_stacionarnih;
}

int main(){
    try {
        int m;
        cout << "Unesite broj redova matrice: ";
        cin >> m;
        vector<vector<int>> A(m);
        for (int i = 0; i < m; i++){
            int n;
            cout << "Unesite broj kolona matrice za " << i + 1 << " red: ";
            cin >> n;
            A[i].resize(n); // OVO KORISTIMO AKO ŽELIMO DIREKTNO DODAVATI VRIJEDNOST U MATRICU, TJ VEKTOR, NPR. cin >> A[i][j];
            // U SLUČAJU DA ŽELIMO DINAMIČKI DODAVATI ELEMENTE KORISTIMO SLJEDEĆE: int broj; cin >> broj; A[i].push_back(broj);
            for (int j = 0; j < n; j++){
                cout << "Unesi elemente " << i + 1 << " reda: ";
                cin >> A[i][j];
            }
        }

        auto rezultat = f(A);
        cout << "Broj stacionarnih elemenata ove matrice iznosi: " << rezultat;
    }

    catch (const runtime_error &e){
        cout << "Greska: " <<  e.what();
    }
    return 0;
}

/*
try {
        int m;
        cout << "Unesite broj redova matrice: ";
        cin >> m;
        vector<vector<int>> A(m);
        for (int i = 0; i < m; i++){
            int n;
            cout << "Unesite broj kolona matrice za " << i + 1 << " red: ";
            cin >> n;
            double x;
            for (int j = 0; j < n; j++){
                cout << "Unesi elemente " << i + 1 << " reda: ";
                cin >> x;
                A[i][j].push_back(x);
            }
        }

        auto rezultat = f(A);
        cout << "Broj stacionarnih elemenata ove matrice iznosi: " << rezultat;
    }
*/
