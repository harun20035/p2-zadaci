#include <iostream>
#include <stdexcept>
#include <algorithm>

using namespace std;

template<typename Tip>
void rotiraj(Tip* prviElement, int brojElemenata, int k){
    try {
        if (k < 0) {
            throw invalid_argument("Broj k ne moze biti negativan");
        }
        if (k == 0) return;

        reverse(prviElement, prviElement + brojElemenata);
        reverse(prviElement, prviElement + k);
        reverse(prviElement + k, prviElement + brojElemenata);
    }
    catch (const exception &e) {
        cout << e.what() << endl;
    }
}

int main(){
    int n, k;
    cout << "Unesite broj elemenata niza: ";
    cin >> n;

    int* niz = new int[n];

    cout << "Unesite " << n << " elemenata niza: ";
    for (int i = 0; i < n; i++) {
        cin >> niz[i];
    }

    cout << "Unesite k: ";
    cin >> k;

    rotiraj(niz, n, k);

    cout << "Rotirani niz: ";
    for (int i = 0; i < n; i++) {
        cout << niz[i] << " ";
    }
    cout << endl;

    delete[] niz;

    return 0;
}
