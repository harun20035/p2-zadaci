#include <iostream>
#include <string>
#include <cmath>

using namespace std;

void f(int n, string &m, string &k){
    n = abs(n);
    m = "";
    k = "";
    string broj = to_string(n);
    for (int i = 0; i < broj.size(); i++){
        int x = broj[i] - '0';
        bool jel_prost = true;
        if (x < 2) {
            jel_prost = false;
        }
        for (int j = 2; j <= sqrt(x); j++){
            if (x % j == 0){
                jel_prost = false;
                break;
            }
        }
        if (jel_prost) {
            m += broj[i];
        }
        else
            k+= broj[i];

    }

    cout << "Prosti: " << m << endl;
    cout << "Složeni: " << k << endl;
}

int main(){
    int n;
    string m, k;
    cout << "Unesite cijeli broj n: ";
    cin >> n;
    f(n, m, k);
    return 0;
}
