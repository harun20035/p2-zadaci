#include <iostream>

using namespace std;

template<typename T>
void f(T** A, int &m, int* b){
    for (int i = 0; i < m; i++){
        if (b[i] != b[0]){
            throw runtime_error("Neispravna matrica");
        }
    }

    bool imal_stacionarni = false;
    for (int i = 1; i < m - 1; i++){
        for (int j = 1; j < b[i] - 1; j++){
            if ((A[i][j] == A[i][j - 1] && A[i][j] == A[i][j + 1]) &&
                (A[i][j] == A[i - 1][j] && A[i][j] == A[i + 1][j])){
                imal_stacionarni = true;
                break;
            }
        }
    }

    if (imal_stacionarni)
        cout << "Tacno";
    else
        cout << "Netacno";
}

int main(){
    int m;
    double** A;
    int* b;
    try {
        cout << "Unesite broj redova m: ";
        cin >> m;
        b = new int[m];
        A = new double*[m];

        for (int i = 0; i < m; i++){
            int n;
            cout << "Unesite broj elemenata trenutnog reda: ";
            cin >> n;
            A[i] = new double[n];
            b[i] = n;
            for (int j = 0; j < n; j++){
                cout << "Unesite elemente: ";
                cin >> A[i][j];
            }
        }

        f(A, m, b);

        delete[] b;
        for (int i = 0; i < m; i++){
            delete[] A[i];
        }
        delete[] A;
    }

    catch (const runtime_error& poruka){
        cout << poruka.what();
    }

    return 0;
}
