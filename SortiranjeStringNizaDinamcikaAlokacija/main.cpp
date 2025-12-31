#include <iostream>
#include <algorithm>
#include <set>
#include <string>

//Sort metoda prima pocetak, kraj, te moze primiti nacin na koji treba da sortira niz ili dio niza

using namespace std;

int brojRazlicitihSlova(string &str){

    set<char> slova;
    for (char c : str){

        if (isalpha(c)){

            slova.insert(tolower(c));

        }

    }

    return slova.size();
}

bool uporediSlovaRijeci(string &a, string &b){

    int brojSlovaA = brojRazlicitihSlova(a);
    int brojSlovaB = brojRazlicitihSlova(b);

    if (brojSlovaA == brojSlovaB){

        return a < b;

    }

    return brojSlovaA < brojSlovaB;

}

int main(){

    int n;
    cout << "Unesite broj elmenata niza: ";
    cin >> n;

    string* niz = new string[n];

    cin.ignore();

    cout << "Unesite zeljene stringove: ";

    for (int i = 0; i < n; i++){

        getline(cin, niz[i]);

    }

    sort(niz, niz + n, uporediSlovaRijeci);

    cout << "Sortirani stringovi:" << endl;;
    for (int i = 0; i < n; i++) {
        cout << niz[i] << " ";
    }

    delete[] niz;

    return 0;


}
