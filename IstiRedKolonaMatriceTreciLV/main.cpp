#include <iostream>

using namespace std;

template<typename T>
bool f(T** matrica, int n){
    if (n <= 0){
        throw domain_error("Element n ne smije biti 0 niti manji!");
    }
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            bool isti = true;
            for (int k = 0; k < n; k++){
                if (matrica[i][k] != matrica[k][j]){
                    isti = false;
                    break;
                }
            }
            if (isti) return true;
        }
    }
    return false;
}

int main(){
    try {
        int n;
        cout << "Unesite broj redova(i kolona) kvadratne matrice: ";
        cin >> n;
        int** matrica = new int*[n];
        for (int i = 0; i < n; i++){
            matrica[i] = new int[n];
            cout << "Unesite " << n << " elemenata za " << i + 1 << " red matrice:" << endl;
            for (int j = 0; j < n; j++){
                cin >> matrica[i][j];
            }
        }
        cout << "Postoji li u matrici isti red i kolona: ";
        bool postoji = f(matrica, n);
        if (postoji) cout << "Da";
        else cout << "Ne";
        for (int i = 0; i < n; i++){
            delete[] matrica[i];
        }
        delete[] matrica;
    }
    catch(exception &e) {
        cout << e.what();
    }
}
