#include <iostream>
#include <vector>

using namespace std;

template<typename Tip>
void Obrni(Tip* pocetak, Tip* iza_kraja) {

    iza_kraja--; // Smanjujemo pokazivač kako bi pokazivao na poslednji element koji želimo obrnuti

    while (pocetak < iza_kraja) {
        int temp = *pocetak;
        *pocetak = *iza_kraja;
        *iza_kraja = temp;

        pocetak++;
        iza_kraja--;
    }
}

int main() {

    vector<int> vektor = {1, 2, 3, 4, 5, 6, 7, 8, 9};

    int pocetak, kraj;

    cin >> pocetak;
    cin >> kraj;

    // Poziv funkcije Obrni sa pokazivačima na početni i krajnji element segmenta vektora
    Obrni(&vektor[pocetak], &vektor[kraj]);

    for (int i = 0; i < vektor.size(); i++) {
        cout << vektor[i] << " ";
    }

    return 0;
}
