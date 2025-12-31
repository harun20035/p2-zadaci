#include <iostream>
#include <cmath>

using namespace std;

bool prost(int broj){
    if (broj < 2){
        return false;
    }
    for (int i = 2; i <= sqrt(broj); i++){
        if (broj % i == 0) return false;
    }
    return true;
}

int main(){
    int n;
    cout << "Unesite broj elemenata niza: ";
    cin >> n;
    int* niz = new int[n];
    cout << "Unesite sada elemente niza: ";
    for (int i = 0; i < n; i++){
        cin >> niz[i];
    }
    int* prosti = new int[n];
    int duzina = 0;
    for (int i = 0; i < n; i++){
        if (prost(niz[i])){
            prosti[duzina++] = niz[i];
        }
    }
    for (int i = 0; i < duzina; i++){
        cout << prosti[i] << " ";
    }
    return 0;
}
