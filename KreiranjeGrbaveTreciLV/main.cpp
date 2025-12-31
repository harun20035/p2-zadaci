#include <iostream>

using namespace std;

int** kreirajGrbavuMatricu(int n){
    if (n <= 0){
        throw invalid_argument("Broj redova mora biti pozitivan");
    }

    int** matrica = nullptr;

    try {
        matrica = new int*[n];
        for (int i = 0; i < n; i++){
            int duzina = 2 * i + 1;
            matrica[i] = new int[duzina];

            for (int j = 0; j <= i; j++){
                matrica[i][j] = j + 1;
            }
            for (int j = i + 1; j < duzina; j++){
                matrica[i][j] = duzina - j;
            }
        }
    }
    catch (bad_alloc &e){
        for (int i = 0; i < n; i++){
            delete[] matrica[i];
        }
        delete[] matrica;
        throw runtime_error("Neuspjela alokacija memorije!");
    }

    return matrica;
}

int main(){
    int n;
    cout << "Unesite broj redova: ";
    cin >> n;

    try {
        int** matrica = kreirajGrbavuMatricu(n);

        for (int i = 0; i < n; i++) {
            int duzina = 2 * i + 1;
            for (int j = 0; j < duzina; j++)
                cout << matrica[i][j] << " ";
            cout << endl;
        }

        for (int i = 0; i < n; i++)
            delete[] matrica[i];
        delete[] matrica;
    }
    catch (exception& e) {
        cout << "Greska: " << e.what() << endl;
    }

    return 0;
}
