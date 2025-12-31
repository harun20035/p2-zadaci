#include <iostream>

void Rotiraj(int** matrica, int n) {

    int** rotirana = new int*[n];
    for (int i = 0; i < n; i++) {
        rotirana[i] = new int[n];
    }


    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            rotirana[n - j - 1][i] = matrica[i][j];
        }
    }


    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            matrica[i][j] = rotirana[i][j];
        }
    }


    for (int i = 0; i < n; i++) {
        delete[] rotirana[i];
    }
    delete[] rotirana;
}


void IspisiMatricu(int** matrica, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            std::cout << matrica[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

int main() {
    int n = 3;


    int** matrica = new int*[n];
    for (int i = 0; i < n; i++) {
        matrica[i] = new int[n];
    }


    int brojac = 1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            matrica[i][j] = brojac++;
        }
    }

    std::cout << "Originalna matrica:\n";
    IspisiMatricu(matrica, n);

    Rotiraj(matrica, n);

    std::cout << "\nMatrica nakon rotacije:\n";
    IspisiMatricu(matrica, n);


    for (int i = 0; i < n; i++) {
        delete[] matrica[i];
    }
    delete[] matrica;

    return 0;
}

