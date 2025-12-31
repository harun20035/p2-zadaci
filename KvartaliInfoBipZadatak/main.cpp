#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

// Funkcija koja pretvara string formata "1q24" u jedinstveni broj kvartala
int kvartalToBroj(const string& s) {
    int kvartal = s[0] - '0'; // prvi znak: kvartal (1-4)
    int godina = stoi(s.substr(2, 2)); // zadnja dva znaka: godina (npr. 24)

    // Pretvaranje u ukupni broj kvartala od npr. 2000. godine
    return godina * 4 + (kvartal - 1);
}

int brojKvartalaIzmedju(const string& a, const string& b) {
    int kvartalA = kvartalToBroj(a);
    int kvartalB = kvartalToBroj(b);

    return abs(kvartalA - kvartalB);
}

int main() {
    string a, b;
    cout << "Unesite prvi string (npr. 1q24): ";
    cin >> a;
    cout << "Unesite drugi string (npr. 2q22): ";
    cin >> b;

    int rezultat = brojKvartalaIzmedju(a, b);
    cout << "Broj kvartala između: " << rezultat << endl;

    return 0;
}
