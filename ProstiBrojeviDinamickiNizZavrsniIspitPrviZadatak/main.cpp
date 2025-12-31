#include <iostream>
#include <vector>

using namespace std;

int* f(int n, int &m){

    if (n == 1) {
        m = 1;
        int* niz = new int[m];
        niz[0] = 1;
        return niz;
    }

    vector<int> faktori;

    while (n % 2 == 0){

        faktori.push_back(2);
        n /= 2;

    }

    for (int i = 3; i * i <= n; i += 2){

        while (n%i == 0){

            faktori.push_back(i);
            n /= i;

        }

    }

    if (n > 2){

        faktori.push_back(n);

    }

    m = faktori.size();
    int* niz = new int[m];

     for (int i = 0; i < m; i++) {
        niz[i] = faktori[i];
    }

    return niz;

}

int main(){

    int n, m;
    cout << "Unesite broj koji želite rastaviti na proste faktore: ";
    cin >> n;

    int* faktori = f(n,m);

    cout << m << endl;

    for (int i = 0; i < m; i++){
        if (i == m - 1){
            cout << faktori[i];
        }
        else
            cout << faktori[i] << ", ";
    }

    delete[] faktori;

    return 0;
}
