#include <iostream>
#include <algorithm>

using namespace std;

/*
Jos jedan nacin obrtanja niza
while (pocetak < kraj) {
        int temp = niz[pocetak];
        niz[pocetak] = niz[kraj];
        niz[kraj] = temp;

        pocetak++;
        kraj--;
    }
*/

//reverse(niz, niz + n) -> nacin obrtanja niza funkcijom reverse

template<typename T>
T** f(T** A, int n){
    T** rez = new T*[n];
    for (int i = 0; i < n; i++){
        rez[i] = new T[n];
    }
    for (int i = 0; i < n; i++){
        if (i % 2 != 0){
            reverse_copy(A[i], A[i] + n, rez[i]);
        }
        else {
            for (int j = 0; j < n; j++){
                rez[i][j] = A[i][j];
            }
        }
    }
    return rez;
}

int main(){
    int n = 4;
    int** A = new int*[n];
    for (int i = 0; i < n; i++){
        A[i] = new int[n];
        cout << "Unesite elemente matrice za red " << i + 1 << ": ";
        for (int j = 0; j < n; j++){
                cin >> A[i][j];
        }
    }
    cout << "Pocetna matrica: " << endl;
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            cout << A[i][j] << " ";
        }
        cout << endl;
    }
    auto rezultat = f(A, n);
    cout << "Rezultujuca matrica: " << endl;
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            cout << rezultat[i][j] << " ";
        }
        cout << endl;
    }
    for (int i = 0; i < n; i++){
        delete[] A[i];
    }
    for (int i = 0; i < n; i++){
        delete[] rezultat[i];
    }
    delete[] A;
    delete[] rezultat;
    return 0;
}
