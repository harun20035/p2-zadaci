
#include <iostream>
#include <string>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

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

        auto pozicija = lower_bound(ciljniVektor.begin(), ciljniVektor.end(), rijeci[i], [](const string& a, const string& b){
                string a_lower = a, b_lower = b;
                transform(a_lower.begin(), a_lower.end(), a_lower.begin(), ::tolower);
                transform(b_lower.begin(), b_lower.end(), b_lower.begin(), ::tolower);
                return a_lower > b_lower;
            });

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

    auto sadrziVelikoSlovo = [](string &s) -> bool {
        for (char c : s) {
            if (isupper(c)) {
                return true;
            }
        }
        return false;
    };

    podijeli(rijeci, sadrziVelikoSlovo, v1, v2, ignorisi, sortiraj_opadajuce_case_insensitive);

    for (const string &s : v1) cout << s << " ";
    cout << endl;

    for (const string &s : v2) cout << s << " ";
    cout << endl;

    return 0;
}

