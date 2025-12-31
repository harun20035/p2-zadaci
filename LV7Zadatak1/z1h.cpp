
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

bool sortiraj_opadajuce_case_insensitive(string s1, string s2){
    transform(s1.begin(), s1.end(), s1.begin(), ::tolower);
    transform(s2.begin(), s2.end(), s2.begin(), ::tolower);
    return s1 > s2;
}

void podijeli(vector<string> &rijeci, bool (*f)(string &), vector<string> &v1, vector<string> &v2, vector<string>& ignorisi, bool (*g)(string, string)){

    for (int i = 0; i < rijeci.size(); i++){
        if (find(ignorisi.begin(), ignorisi.end(), rijeci[i]) != ignorisi.end()) {
            continue; // CONTINUE PRESKACE JEDNU ITERACIJU PETLJE; NPR AKO NISI NASAO RIJEC ZA IGNORE NAMOJ DALJE NISTA RADITI IDI NA SLJEDECU ITERACIJU
        }

        vector<string> &ciljniVektor = (f(rijeci[i])) ? v1 : v2;

        //lower_bound -> VRACA POZICIJU TACNIJE ITERATOR NA POZICIJU NA KOJOJOJ ELEMENT TREBA BITI SORTIRAN
        //PRECIZNIJE, ON VRACA POZICIJU KADA ZELIMO DA SORTIRAMO VEKTOR TOKOM NJEGOVOG PUNJENJA; PRIMA TRI PARAMETRA
        //POCETAK, KRAJ, ELEMENT ALI AKO SE PROSLJEDI CETVRTI PARAMETAR TAJ PARAMETAR MU GOVORI PO KOJEM NACINU SORTIRANJA VRACA POZICIJU
        //AKO SE NE PROSLJEDI CETVRI PARAMETAR ON STANDARDNO GLEDA KAO FUNKCIJA SORT TJ element1 < element2;
        auto pozicija = lower_bound(ciljniVektor.begin(), ciljniVektor.end(), rijeci[i], [g](const string& a, const string &b){ return g(a, b); });

        ciljniVektor.insert(pozicija, rijeci[i]);
    }
}

int main(){
    string rijec;
    vector<string> rijeci, v1, v2;
    vector<string> ignorisi = {"ignore1", "ignore2", "ignore3"};
    cin >> rijec;
    while (rijec != "KRAJ"){
        rijeci.push_back(rijec);
        cin >> rijec;
    }

    podijeli(rijeci, sadrziVelikoSlovo, v1, v2, ignorisi, sortiraj_opadajuce_case_insensitive);

    for (const string &s : v1) cout << s << " ";
    cout << endl;

    for (const string &s : v2) cout << s << " ";
    cout << endl;

    return 0;
}
