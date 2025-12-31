#include <iostream>
#include <deque>
#include <vector>
#include <algorithm>

using namespace std;

template<typename T>
int f(T pocetak, T kraj){
    kraj--;
    while (pocetak < kraj){
        if (*pocetak != *kraj){
            return -1;
        }
        else {
            pocetak++;
            kraj--;
        }
    }
    return 1;

}

int main(){
    int n, p, k;
    char s;
    cout << "Unesite broj elemenata niza, vektora ili deka: ";
    cin >> n;
    cout << "Unesite pocetak bloka koji se ispituje na simetricnost: ";
    cin >> p;
    cout << "Unesite kraj bloka koji se ispituje na simetricnost: ";
    cin >> k;
    cout << "Sada unesite koju vrstu niza koristite(N - niz, V - vektor ili  D - dek): ";
    cin >> s;
    if (s == 'N'){
        int* niz = new int[n];
        cout << "Unesite elemente niza: ";
        for (int i = 0; i < n; i++) cin >> niz[i];
        cout << f(niz + p, niz + k);
        delete[] niz;
    }
    else if (s == 'V'){
        vector<double> v(n);
        cout << "Unesite elemente vektora: ";
        for (int i = 0; i < n; i++) cin >> v[i];
        cout << f(v.begin() + p, v.begin() + k);
        v.clear();
    }
    else if (s == 'D'){
        deque<double> d(n);
        cout << "Unesite elemente vektora: ";
        for (int i = 0; i < n; i++) cin >> d[i];
        cout << f(d.begin() + p, d.begin() + k);
        d.clear();
    }
    else cout << "Greska pri unosu vrste niza!";
    return 0;
}

// OVO JE KOD UKOLIKO STRIKTNO ŽELIMO DA NAM FUNKCIJA F PRIMA 3 PARAMETRA, MADA U OVOM SLUCAJU PRVI PARAMETAR JE BESKORISTAN :D
/*
#include <iostream>
#include <deque>
#include <vector>
#include <algorithm>

using namespace std;

template<typename T>
int f(T prvi, T pocetak, T kraj){
    kraj--;
    while (pocetak < kraj){
        if (*pocetak != *kraj){
            return -1;
        }
        else {
            pocetak++;
            kraj--;
        }
    }
    return 1;

}

int main(){
    int n, p, k;
    char s;
    cout << "Unesite broj elemenata niza, vektora ili deka: ";
    cin >> n;
    cout << "Unesite pocetak bloka koji se ispituje na simetricnost: ";
    cin >> p;
    cout << "Unesite kraj bloka koji se ispituje na simetricnost: ";
    cin >> k;
    cout << "Sada unesite koju vrstu niza koristite(N - niz, V - vektor ili  D - dek): ";
    cin >> s;
    if (s == 'N'){
        int* niz = new int[n];
        cout << "Unesite elemente niza: ";
        for (int i = 0; i < n; i++) cin >> niz[i];
        cout << f(niz, niz + p, niz + k);
        delete[] niz;
    }
    else if (s == 'V'){
        vector<double> v(n);
        cout << "Unesite elemente vektora: ";
        for (int i = 0; i < n; i++) cin >> v[i];
        cout << f(v.begin(), v.begin() + p, v.begin() + k);
        v.clear();
    }
    else if (s == 'D'){
        deque<double> d(n);
        cout << "Unesite elemente vektora: ";
        for (int i = 0; i < n; i++) cin >> d[i];
        cout << f(d.begin(), d.begin() + p, d.begin() + k);
        d.clear();
    }
    else cout << "Greška pri unosu vrste niza!";
    return 0;
}
*/
