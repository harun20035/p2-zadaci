#include <iostream>

using namespace std;

int zbirElemenata(int* pocetak, int n){

    int suma = 0;

    for (int* i = pocetak; i < pocetak + n; i++){

        suma += *i;

    }

    return suma;

}


int main(){

    int n;
    cin >> n;
    int niz[n];
    for (int i = 0; i < n; i++){

        cin >> niz[i];

    }

    cout << "Zbir elemenata niza iznosi: " << zbirElemenata(niz, n);
}
