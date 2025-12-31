#include <iostream>
#include <algorithm>

using namespace std;

template<typename T>
T* vratiSortiran(T* niz, int n){

    T* sortiraniNiz = new T[n];

    for (int i = 0; i < n; i++){

        sortiraniNiz[i] = niz[i];


    }

    sort(sortiraniNiz, sortiraniNiz + n);

    return sortiraniNiz;

}

template <typename T>
void ispisiNiz(T* niz, int n) {

    for (int i = 0; i < n; i++) {
        cout << niz[i] << " ";

    }
    cout << endl;
}


int main(){

    int niz[] = {5,2,9,1,5,6};

    int n = sizeof(niz)/sizeof(niz[0]);

    int* sortiraniNiz = vratiSortiran(niz, n);

    cout << "Sortirani niz: ";

    ispisiNiz(sortiraniNiz, n);

    delete[] sortiraniNiz;

    return 0;


}
