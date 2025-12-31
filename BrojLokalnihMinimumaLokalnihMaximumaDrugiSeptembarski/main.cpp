#include <iostream>

using namespace std;

template<typename T>
void f(T &A, int n, int &lMin, int &lMax){
    lMin = 0;
    lMax = 0;
    for (int i = 1; i < n - 1; i++){
        if (A[i] < A[i-1] && A[i] < A[i+1]){
            lMin++;
        }
        if (A[i] > A[i-1] && A[i] > A[i+1]){
            lMax++;
        }
    }
}

int main(){
    int n, lMin, lMax;
    cout << "Unesite broj elemenata niza: ";
    cin >> n;
    double* A = new double[n];
    cout << "Unesite elemente niza: ";
    for (int i = 0; i < n; i++){
        cin >> A[i];
    }
    f(A, n, lMin, lMax);
    cout << "Broj lokalnih minimuma: " << lMin << endl;
    cout << "Broj lokalnih maksimuma: " << lMax;
    delete[] A;
    return 0;
}
