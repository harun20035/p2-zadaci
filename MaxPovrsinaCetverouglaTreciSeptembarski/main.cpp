#include <iostream>
#include <deque>
#include <cmath>
#include <algorithm>
#include <utility>

using namespace std;
using Tacka = pair<double, double>;

double povrsina(Tacka A, Tacka B, Tacka C, Tacka D){
    return abs(A.first * (B.second - D.second) + B.first * (C.second - A.second) + C.first * (D.second - B.second) + D.first * (A.second - C.second))/2;
}

bool kolinearne(Tacka A, Tacka B, Tacka C) {
    return (A.first * (B.second - C.second) + B.first * (C.second - A.second) + C.first * (A.second - B.second)) == 0;
}

deque<Tacka> f(Tacka* A, int n) {
    if (n < 4) throw runtime_error("Nedovoljan broj tacaka");
    double maxPovrsina = 0, minPovrsina = 1e9;
    deque<Tacka> tackeNajveceg;
    bool minPostoji = false;

    for (int i = 0; i < n - 3; i++) {
        for (int j = i + 1; j < n - 2; j++) {
            for (int k = j + 1; k < n - 1; k++) {
                for (int l = k + 1; l < n; l++) {
                    if (kolinearne(A[i], A[j], A[k]) || kolinearne(A[i], A[j], A[l]) || kolinearne(A[i], A[k], A[l]) || kolinearne(A[j], A[k], A[l])) {
                        throw runtime_error("Tacke su kolinearne");
                    }

                    double povrs = povrsina(A[i], A[j], A[k], A[l]);

                    if (povrs > maxPovrsina) {
                        maxPovrsina = povrs;
                        tackeNajveceg = { A[i], A[j], A[k], A[l] };
                    }

                    if (povrs < minPovrsina) {
                        minPovrsina = povrs;
                        minPostoji = true;
                    } else if (minPostoji && povrs == minPovrsina) {
                        throw runtime_error("Ista MIN povrsina");
                    }
                }
            }
        }
    }

    return tackeNajveceg;
}

int main(){
    int n;
    cout << "Unesite broj tacaka: ";
    cin >> n;

    Tacka* A = new Tacka[n];

    cout << "Unesite tacke (x, y):\n";
    for (int i = 0; i < n; ++i) {
        cin >> A[i].first >> A[i].second;
    }

    try {
        deque<Tacka> rezultat = f(A, n);
        cout << "Cetverougao sa najvecom povrsinom je:\n";
        for (const auto& t : rezultat) {
            cout << "(" << t.first << ", " << t.second << ")\n";
        }
    } catch (const exception& e) {
        cout << "Greška: " << e.what() << endl;
    }

    delete[] A;
    return 0;
}
