#include <iostream>

using namespace std;

// KOD OVE FUNKCIJE SU KORIŠTENE UGNJEŽDENE PETLJE A KOD DRUGE FUNKCIJE NISU, ŠTO ZNAČI  DA DRUGA FUNKCIJA PRATI TEXT ZADATKA
template<typename T>
void kreirajNiz1(T niz[], int n){

    T rezultat[10000];

    for (int i = 0; i < n; i++){
        T proizvod = 1;
        for (int j = 0; j < n; j++){

            if (j != i){

                proizvod *= niz[j];
            }

        }
        rezultat[i] = proizvod;
    }

    for (int i = 0; i < n; i++){

        cout << rezultat[i] << " ";

    }


}




template<typename T>
void kreirajNiz(T niz[], int n){

    T rezultat[10000];

    T lijeviProizvodi[100000];
    T desniProizvodi[100000];

    // 1, 2, 3, 4, 5
    // lP: 1, 1, 1*2, 1*2*3, 1*2*3*4
    // dp: 2*3*4*5, 3*4*5, 4*5, 5, 1

    lijeviProizvodi[0] = 1;
    for(int i=1; i<n; i++) {
        lijeviProizvodi[i] = lijeviProizvodi[i-1] * niz[i-1];
    }

    desniProizvodi[n-1] = 1;
    for(int i=n-2; i>=0; i--) {
        desniProizvodi[i] = desniProizvodi[i+1] * niz[i+1];
    }

    for(int i=0; i<n; i++) {
        rezultat[i] = lijeviProizvodi[i] * desniProizvodi[i];
    }

    for (int i = 0; i < n; i++){

        cout << rezultat[i] << " ";

    }



}


int main(){

    int niz[4] = {1,2,3,4};


    kreirajNiz(niz,4);

    return 0;
}
