#include <iostream>

using namespace std;

template <typename T>
void f(T** A, int m, int * b, T &I, T &J){

    for (int i = 0; i < m; i++){
        if (b[0] != b[i]){
            throw domain_error("Neispravna matrica");
        }
    }

    //I = numeric_limits<T>::lowest(); -> Na ovaj način se postavlja najmanja moguća vrijednost
    //J = numeric_limits<T>::max(); -> Na ovaj način se postavlja najveća moguća vrijednost

    bool prvaIteracija = true;

    for (int i = 0; i < m; i++){
        T mini = A[i][0];
        T maxi = A[i][0];
        for (int j = 0; j < b[i]; j++){
            if (A[i][j] > mini){
                mini = A[i][j];
            }
            if (A[i][j] < maxi){
                maxi = A[i][j];
            }
        }

        if (prvaIteracija){
            I = mini;
            J = maxi;
            prvaIteracija = false;
        }
        else {
            if (mini < I){
                I = mini;
            }
            if (maxi > J){
                J = maxi;
            }
        }
    }

    cout << I << " " << J;
}

int main(){
    try {
        int m;
        int *b;
        double** A;
        double I,J;
        cout << "Unesite broj redova matrice: ";
        cin >> m;
        b = new int[m];
        A = new double*[m];
        cout << "Unesite broj kolona za svaki od " << m << " redova matrice: ";
        for (int i = 0; i < m; i++){
            cin >> b[i];
        }
        cout << "Sada unesite elemente matrice za svaki red: ";
        for (int i = 0; i < m; i++){
            A[i] = new double[b[i]];
            for (int j = 0; j < b[i]; j++){
                cin >> A[i][j];
            }
        }

        f(A, m, b, I, J);

        delete[] b;
        for (int i = 0; i < m; i++){
            delete[] A[i];
        }
        delete[] A;
    }

    catch (const domain_error &e){
        cout << e.what();
    }

    return 0;
}
