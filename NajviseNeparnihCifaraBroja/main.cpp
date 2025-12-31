#include <iostream>

using namespace std;

int main()
{
    int n = 0, brojac = 0, broj_neparnih=0, cifra=0, rezultat=0, pomocna=0;
    while (true) {
        cin >> n;
        pomocna = n;
        if (n == 0) {
            break;
        }
        if (n<0) {
            cout << "Unijeli ste negativan broj!" << endl;
            break;
        }
        else {
            while (n > 0) {
                cifra = n % 10;
                n = n/10;
                if (cifra % 2 != 0) {
                    brojac++;
                }
            }
        }
        if (brojac > broj_neparnih) {
            broj_neparnih = brojac;
            rezultat = pomocna;
        }
        brojac = 0;
    }
    cout << rezultat;
}
