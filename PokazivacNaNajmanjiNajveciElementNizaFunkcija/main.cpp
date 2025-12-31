#include <iostream>

using namespace std;

template<typename T>
void SmjestiMiniMax(T* pocetak, T* iza_kraja, T* &najveci, T* &najmanji){

    najveci = pocetak;
    najmanji = pocetak;

    for (int* i = pocetak; i < iza_kraja; i++){

        if (*i > *najveci){

            najveci = i;

        }

        if (*i < *najmanji){

            najmanji = i;

        }

    }

    cout << "Najmanji: " << *najmanji << endl;
    cout << "Najveci: " << *najveci;
}


int main(){

    int niz[] = {6,2,4,8,6,1,3};

    //int* pokNajmanji = &niz[5];
    //int* pokNajveci = &niz[3];

    int* minEl = nullptr;
    int* maxEl = nullptr;

    SmjestiMiniMax(niz, niz + 7, minEl, maxEl);

    //cout << endl;
    //cout << pokNajmanji <<  endl;
    //cout << pokNajveci;

    //cout << endl;
    //cout << *pokNajmanji << endl,
    //cout << *pokNajveci;

    return 0;

}
