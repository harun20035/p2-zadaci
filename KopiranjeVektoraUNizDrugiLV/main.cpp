#include <iostream>
#include <vector>

using namespace std;

template<typename T>
T* kopiraj(vector<T> &v){
    int broj_elemenata = v.size();
    try {
        T* niz = new T[broj_elemenata];

        int duzina = 0;
        for (T e : v){
            if (e < 0){
                niz[duzina++] = e;
            }
        }
        for (T e : v){
            if (e == 0){
                niz[duzina++] = e;
            }
        }
        for (T e : v){
            if (e > 0){
                niz[duzina++] = e;
            }
        }
        return niz;
    }
    catch (bad_alloc &e){
        cout << e.what();
    }
}

int main(){
    vector<double> v{3, -4, 8, 0, -1, 0, -6, 1, -1, 0};
    int broj_elemenata = v.size();
    double* niz = kopiraj(v);
    for (int i = 0; i < broj_elemenata; i++){
        cout << niz[i] << " ";
    }
    delete[] niz;
    return 0;
}
