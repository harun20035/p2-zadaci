#include <iostream>

using namespace std;

double* f(double niz[], int n, int k){
    if (k <= 0){
        throw invalid_argument("k ne smije biti manje od 1!");
    }
    if (k > n) {
        throw invalid_argument("k ne smije biti veće od n!");
    }

    double* sume = new double[n - k + 1];
    for (int i = 0; i <= n - k; i++) {
        double suma = 0;
        for (int j = 0; j < k; j++) {
            suma += niz[i + j];
        }
        sume[i] = suma;
    }

    return sume;
}

int main(){
    try {
        int n, k;
        cout << "Unesite broj elemenata niza n: ";
        cin >> n;
        cout << "Unesite broj k kao broj elemenata svake sume: ";
        cin >> k;
        double* niz = new double[n];
        cout << "Unesite sada elemente niza: " << endl;
        for (int i = 0; i < n; i++){
            cin >> niz[i];
        }
        auto sume = f(niz, n, k);
        for (int i = 0; i < n - k + 1; i++){
            cout << sume[i] << " ";
        }
        delete[] niz;
        delete[] sume;
    }
    catch(exception &e) {
        cout << e.what();
    }
    return 0;
}
