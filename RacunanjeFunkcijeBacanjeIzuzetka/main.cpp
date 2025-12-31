#include <iostream>
#include <cmath>
//#include <stdexcept>

using namespace std;


double izracunajFunkciju(double niz[], int n){

    double rez = 0;
    for (int i = n - 1; i >= 0; i--){

        if (niz[i] + rez < 0){

            throw invalid_argument("Rezultat nije realan broj, (negativan broj pod korijenom)!");

        }
        rez = sqrt(niz[i] + rez);

    }

    return rez;

}


int main()
{
    int n;
    cout << "Unesite broj elemenata funkcije: ";
    cin >> n;
    double niz[n];
    for (int i = 0; i < n; i++){

        cout << "Unesite elemente: ";
        cin >> niz[i];

    }

    try {

        double rez = izracunajFunkciju(niz, n);
        cout << "Rezultat funkcije je: " << rez;


    }

    catch (const invalid_argument &e) {


        cout << "Greška: " << e.what() << endl;


    }
    return 0;
}
