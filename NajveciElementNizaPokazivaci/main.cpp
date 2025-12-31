#include <iostream>

using namespace std;

int najveciElement(int* pocetak, int n){

    int najveci_element = *pocetak;

    for (int* i = pocetak; i < pocetak + n; i++){

        if (*i > najveci_element){

            najveci_element = *i;

        }


    }

    return najveci_element;
}

int main(){

    int n;
    cout << "Unesite zeljeni broj elemenata: ";
    cin >> n;
    int niz[n];
    cout << "Unesite elemente: ";
    for (int i = 0; i < n; i++){

        cin >> niz[i];

    }

    cout << najveciElement(niz, n);


}
