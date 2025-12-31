#include <iostream>

using namespace std;

int main()
{
    int n, brojac = -1, unos, cifra = 0, najveca_cifra = 0, najvise_pojavljivanja = 0, rez = 0, element_niza = 0;
    cout << "Unesite prirodan broj n: ";
    cin >> n;
    int niz[n];
    int niz2[n];
    for (int i = 0; i < n; i++) {
        brojac++;
        cin >> unos;
        niz[brojac] = unos;
        niz2[brojac] = unos;
    }

    for (int i = 0; i < n; i++) {
        while (niz[i] > 0) {
            cifra = niz[i] % 10;
            niz[i] /= 10;
            if (cifra > najveca_cifra) {
                najveca_cifra = cifra;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        brojac = 0;
        element_niza = niz2[i];
        while (niz2[i] > 0){
            cifra = niz2[i] % 10;
            if (cifra == najveca_cifra) {
                brojac++;
            }
            if (brojac > najvise_pojavljivanja) {
                najvise_pojavljivanja = brojac;
                rez = element_niza;
            }
            niz2[i] /= 10;
        }
    }
    cout << rez;

    return 0;
}
