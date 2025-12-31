#include <iostream>
#include <vector>
#include <deque>

using namespace std;

vector<int> f_vektor(int n){
    vector<int> v;
    int broj;
    for (int i = 0; i < n; i++){
        cout << "Unesite " << i + 1 << " element niza: ";
        cin >> broj;
        if (i % 2 == 0){
            v.insert(v.begin(), broj);
        }
        else {
            v.push_back(broj);
        }
    }

    return v;
}

deque<int> f_dek(int n){
    deque<int> d;
    int broj;
    for (int i = 0; i < n; i++){
        cout << "Unesite " << i + 1 << " element niza: ";
        cin >> broj;
        if (i % 2 == 0){
            d.push_front(broj);
        }
        else {
            d.push_back(broj);
        }
    }

    return d;
}

template<typename T>
int* alociraj_v(vector<T> &v){
    T duzina = v.size();
    T* niz = new T[duzina];
    for (int i = 0; i < duzina; i++){
        niz[i] = v[i];
    }
    return niz;
}

template<typename T>
int* alociraj_d(deque<T> &d){
    T duzina = d.size();
    T* niz = new T[duzina];
    for (int i = 0; i < duzina; i++){
        niz[i] = d[i];
    }
    return niz;
}

int main(){
    int n;
    cout << "Unesite broj elemenata n niza: ";
    cin >> n;
    auto vektor = f_vektor(n);
    int* niz = alociraj_v(vektor);
    for (int i = 0; i < n; i++){
        cout << niz[i] << " ";
    }
    delete[] niz;
    return 0;
}
