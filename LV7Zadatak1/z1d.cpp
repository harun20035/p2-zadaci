#include <iostream>
#include <string>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

//napravio sam bilo kakvu funkciju
bool sadrziVelikoSlovo(string &s) {
    for (char c : s) {
        if (isupper(c)) {
            return true;
        }
    }
    return false;
}

void podijeli(vector<string*> &rijeci, bool (*f)(string &), vector<string*> &v1, vector<string*> &v2, vector<string>& ignorisi){

    for (int i = 0; i < rijeci.size(); i++){
        if (find(ignorisi.begin(), ignorisi.end(), *rijeci[i]) != ignorisi.end()) {
            continue; // CONTINUE PRESKACE JEDNU ITERACIJU PETLJE; NPR AKO NISI NASAO RIJEC ZA IGNORE NAMOJ DALJE NISTA RADITI IDI NA SLJEDECU ITERACIJU
        }

        if (f(*rijeci[i])){
            v1.push_back(rijeci[i]);
        }
        else
            v2.push_back(rijeci[i]);
    }
}

int main(){
    string rijec;
    vector<string> sveRijeci;
    vector<string*> rijeci, v1, v2;
    vector<string> ignorisi = {"ignore1", "ignore2", "ignore3"};
    cin >> rijec;
    while (rijec != "KRAJ"){
        sveRijeci.push_back(rijec);
        cin >> rijec;
    }

    for (int i = 0; i < sveRijeci.size(); i++){
        rijeci.push_back(&sveRijeci[i]);
    }

    podijeli(rijeci, sadrziVelikoSlovo, v1, v2, ignorisi);

    for (const string* s : v1) cout << *s << " ";
    cout << endl;

    for (const string* s : v2) cout << *s << " ";
    cout << endl;

    return 0;
}

