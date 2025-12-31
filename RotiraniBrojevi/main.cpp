#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
    int n, niz[100], niz_obrnutih[100], pomocna = 0, cifra = 0, brojac = -1;
    string obrnuti;
    while (true){
        obrnuti = "";
        cout << "Unesite pozitivan cijeli broj: ";
        cin >> n;
        if (n == -1) {
            break;
        }
        brojac++;
        niz[brojac] = n;
        pomocna = n;
        while (pomocna > 0){
            cifra = pomocna%10;
            obrnuti += to_string(cifra);
            pomocna /= 10;
        }

        niz_obrnutih[brojac] = stoi(obrnuti);

    }
    int najmanji_neobrnuti = INT_MAX, najveci_obrnuti = 0;
    for (int i = 0; i < brojac; i++){
        if (niz_obrnutih[i] > najveci_obrnuti) {
            najveci_obrnuti = niz_obrnutih[i];
        }
        if (niz[i] < najmanji_neobrnuti) {
            najmanji_neobrnuti = niz[i];
        }
    }
    cout << najveci_obrnuti << endl;
    cout<< najmanji_neobrnuti << endl;
    cout << "Rezultat: " << najveci_obrnuti - najmanji_neobrnuti;

    return 0;
}
