#include <iostream>
#include <cmath>

using namespace std;

void korijeni(double niz[], int n){
    for (int i = 0; i < n; i++){
        if (niz[i] < 0) throw domain_error("Podkorijena velicina ne smije biti negativna!");
        else {
            niz[i] = sqrt(niz[i]);
            cout << niz[i] << " ";
        }
    }
}

int main(){
    try {
        int n;
        cout << "Unesite broj elemenata niza n: ";
        cin >> n;
        double* niz = new double[n];
        cout << "Unesite elemente niza: ";
        for (int i = 0; i < n; i++){
            cin >> niz[i];
        }
        korijeni(niz, n);
        delete[] niz;
    }
    catch (exception &e){
        cout << e.what();
    }
    return 0;
}
