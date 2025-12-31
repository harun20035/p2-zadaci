#include <iostream>
#include <string>

using namespace std;

// Ovo je funkcija koja koristi .find()
int g(string &a, string &b){
    int pozicija = a.find(b);
    if (pozicija != string::npos){
        return pozicija;
    }
    else {
        return -1;
    }
}

// Ovo je funkcija koja ne koristi .find()
int g1(string &a, string &b){
    int m = a.size();
    int n = b.size();

    if (n > m){
        return -1;
    }

    for (int i = 0; i < m - n; i++){
        bool jel_isti = true;
        for (int j = 0; j < n; j++){
            if (a[i + j] != b[j]){
                jel_isti = false;
            }
        }

        if (jel_isti){
            return i;
        }
    }

    return -1;
}


int main(){
    string recenica, podrecenica;
    cout << "Unesite prvi string: ";
    getline(cin, recenica);
    cout << "Unesite podstring: ";
    getline(cin, podrecenica);
    cout << "Rezultat: " << g1(recenica,podrecenica);
    return 0;
}
