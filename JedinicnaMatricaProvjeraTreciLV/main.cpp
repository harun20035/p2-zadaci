#include <iostream>
using namespace std;

/*
PRIMJER JEDINICNE MATRICE
1 0 0
0 1 0
0 0 1
*/

bool daLiJeJedinicna(int** matrica, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) { // -> NA MJESTIMA GDJE JE RED I KOLONA ISTI (0,0), (1,1), (2,2) ELEMENTI MORAJU BITI JEDINICE DA BI TO BILA JEDINICNA MATRICA
                if (matrica[i][j] != 1) {
                    return false;
                }
            } else {
                if (matrica[i][j] != 0) {
                    return false;
                }
            }
        }
    }
    return true;
}

void unosMatrice(int** matrica, int n) {
    cout << "Unesite elemente matrice:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrica[i][j];
        }
    }
}

void ispisMatrice(int** matrica, int n) {
    cout << "Matrica:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << matrica[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    int n;

    cout << "Unesite dimenzije matrice (n x n): ";
    cin >> n;

    int** matrica = new int*[n];
    for (int i = 0; i < n; i++) {
        matrica[i] = new int[n];
    }

    unosMatrice(matrica, n);

    ispisMatrice(matrica, n);

    if (daLiJeJedinicna(matrica, n)) {
        cout << "Matrica je jedinicna." << endl;
    } else {
        cout << "Matrica nije jedinicna." << endl;
    }

    for (int i = 0; i < n; i++) {
        delete[] matrica[i];
    }
    delete[] matrica;

    return 0;
}
