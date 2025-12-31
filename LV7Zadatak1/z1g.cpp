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

        if (f(rijeci[i])){
            v1.push_back(rijeci[i]);
        }
        else
            v2.push_back(rijeci[i]);
    }

    sort(v1.begin(), v1.end(), g);
    sort(v2.begin(), v2.end(), g);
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
