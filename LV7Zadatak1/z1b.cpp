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

void podijeli(string* rijeci, int n, bool (*f)(string &), string* &v1, int &n1, string* &v2, int &n2){
    n1 = 0;
    n2 = 0;

    v1 = new string[n];
    v2 = new string[n];

    for (int i = 0; i < n; i++){
        if (f(rijeci[i])){
            v1[n1++] = rijeci[i];
        }
        else {
            v2[n2++] = rijeci[i];
        }
    }

    sort(v1, v1 + n1);
    sort(v2, v2 + n2);
}

int main(){
    int broj, broj1, broj2;
    cout << "Unesite broj rijeci: ";
    cin >> broj;
    string* rijeci = new string[broj];

    cout << "Unesite zeljene stringove: ";
    for (int i = 0; i < broj; i++){
        cin >> rijeci[i];
    }

    string* v1 = nullptr;
    string* v2 = nullptr;

    podijeli(rijeci, broj, sadrziVelikoSlovo, v1, broj1, v2, broj2);

    for (int i = 0; i < broj; i++){
        cout << v1[i] << " ";
    }
    cout << endl;

    for (int i = 0; i < broj2; i++){
        cout << v2[i] << " ";
    }
    cout << endl;

    delete[] rijeci;
    delete[] v1;
    delete[] v2;

    return 0;
}
