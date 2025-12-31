#include <iostream>
#include <string>

using namespace std;

void f(int n, string &m, string &k){

    n = abs(n);

    while (n > 0){

        int broj = n % 10;

        if (broj % 2 == 0){

            m = to_string(broj) + m;

        }

        else {

            k = to_string(broj) + k;

        }

        n = n / 10;

    }

    if (m == ""){

        m = "0";

    }

    if (k == ""){

        k = "0";

    }

}

int main(){

    int n;
    string m, k;
    cout << "Unesite zeljeni broj: " << endl;
    cin >> n;
    f(n,m,k);

    cout << m << " " << k;

}
