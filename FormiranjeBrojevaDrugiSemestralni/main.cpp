#include <iostream>
#include <cmath>

using namespace std;

bool jeProst(int broj) {
    if (broj < 2) return false;
    for (int i = 2; i <= sqrt(broj); i++) {
        if (broj % i == 0) return false;
    }
    return true;
}

void f(int n, int &n1, int &n2, int &n3, int &n4){

    while (n > 0){

        int cifra = n % 10;

        if (cifra % 2 == 0){

            n1 += cifra;

        }

        if (cifra % 2 != 0){

            n3 += cifra;

        }

        if (jeProst(cifra)){

            n2 *= cifra;

        }

        if (!jeProst(cifra)) {

            n4 *= cifra;

        }

        n /= 10;

    }

    if (n2 == 1) n2 = 0;
    if (n4 == 1) n4 = 0;

}


int main(){

    int n;

    cout << "Unesite broj n: ";

    cin >> n;

    int n1 = 0, n2 = 1, n3 = 0, n4 = 1;

    f(n,n1,n2,n3,n4);

    cout << "n1 (suma parnih cifara): " << n1 << endl;
    cout << "n2 (proizvod prostih cifara): " << n2 << endl;
    cout << "n3 (suma neparnih cifara): " << n3 << endl;
    cout << "n4 (proizvod složenih cifara): " << n4 << endl;

    return 0;

}
