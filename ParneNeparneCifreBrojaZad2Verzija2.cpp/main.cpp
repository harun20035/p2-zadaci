#include <iostream>
#include <string>

using namespace std;

void f(int n, string &m, string &k){

    string broj = to_string(n);

    for (int i = 0; i < broj.size(); i++){

        if ((broj[i] - '0') % 2 == 0){

            m += broj[i];

        }

        else {

            k += broj[i];

        }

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
    string m,k;
    cout << "Unesite zeljeni broj: " << endl;
    cin >> n;
    f(n,m,k);

    cout << m << " " << k;

}
