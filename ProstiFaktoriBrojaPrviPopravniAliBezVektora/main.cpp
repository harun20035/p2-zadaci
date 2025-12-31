#include <iostream>

using namespace std;

int* f(int n, int &m) {
    int* prosti_faktori = new int[100];
    m = 0;

    if (n == 1) {
        prosti_faktori[m++] = 1; //ovdje se prvo dodjieli vrijednost prosti_faktori[m], pa se onda m poveća za 1 (m++)
        return prosti_faktori;
    }

    while (n % 2 == 0) {
        prosti_faktori[m++] = 2;
        n /= 2;
    }

    for (int i = 3; i * i <= n; i += 2) {
        while (n % i == 0) {
            prosti_faktori[m++] = i;
            n /= i;
        }
    }

    if (n > 2) {
        prosti_faktori[m++] = n;
    }

    return prosti_faktori;
}

int main() {
    int n, m = 0;
    cout << "Unesite broj koji zelite rastaviti na proste faktore: ";
    cin >> n;

    int* faktori = f(n, m);

    cout << m << endl;

    for (int i = 0; i < m; i++) {
        if (i == m - 1)
            cout << faktori[i];
        else
            cout << faktori[i] << ", ";
    }
    cout << endl;

    delete[] faktori;
    return 0;
}

