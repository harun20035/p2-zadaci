#include <iostream>
#include <string>

using namespace std;

//RUCNA METODA
void uduplajZnakove2(string& s1, const string& s2) {
    for (size_t i = 0; i < s1.length(); i++) {
        bool trebaUdvostruciti = false;
        for (char c : s2) {
            if (s1[i] == c) {
                trebaUdvostruciti = true;
                break;
            }
        }

        if (trebaUdvostruciti) {
            s1.insert(i, 1, s1[i]);
            i++;
        }
    }
}

void uduplajZnakove(string &s1, string s2){
    for (int i = 0; i < s1.size(); i++){
        if (s2.find(s1[i]) != string :: npos){
            s1.insert(i, 1, s1[i]);
            i++;
        }
    }
}

int main(){
    string tekst = "aqsweqaqwrsweqw";
    string znakovi = "s";

    uduplajZnakove(tekst, znakovi);

    cout << tekst << endl;

    return 0;
}
