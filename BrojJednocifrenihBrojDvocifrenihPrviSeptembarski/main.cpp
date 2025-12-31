#include <iostream>

using namespace std;

int f(int A[], int n, int J, int D){
    int I = 0;
    J = 0; D = 0;
    for (int i = 0; i < n; i++){
        if (A[i] == 0){
            I = 1;
        }
        else if (A[i] > -10 && A[i] < 10){
            J += 1;
        }
        else if ((A[i] > 9 && A[i] < 100) || (A[i] > -100 && A[i] < -9)){
            D += 1;
        }
    }

    cout << "Jednocifreni: " << J << endl;
    cout << "Dvocifreni: " << D << endl;

    return I;
}

int main(){
    int n, j, d;
    cout << "Unesite broj elemenata niza: ";
    cin >> n;
    int A[n];
    cout << "Unesite elemente niza: ";
    for (int i = 0; i < n; i++){
        cin >> A[i];
    }

    cout << "Rezultat: " << f(A, n, j, d);
    return 0;
}
