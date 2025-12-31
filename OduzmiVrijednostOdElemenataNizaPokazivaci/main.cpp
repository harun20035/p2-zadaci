#include <iostream>

using namespace std;

void oduzmiElemente(int* pocetak, int n, int broj){

    for (int* i = pocetak; i < pocetak + n; i++){

        cout << (*i - broj) << endl;

    }


}

int main(){

    int n, broj;
    cout << "Unesite broj elemenata niza: ";
    cin >> n;
    int niz[n];
    cout << "Unesite elemente niza: " << endl;
    for (int i = 0; i < n; i++){

        cin >> niz[i];


    }

    cout << "Unesite broj sa kojim želite oduzeti elemente niza: ";

    cin >> broj;

    oduzmiElemente(niz, n, broj);


}

