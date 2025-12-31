#include <iostream>

using namespace std;

int f(int A[], int n, int& jednocifreni, int& dvocifreni){

    jednocifreni = 0;

    dvocifreni = 0;

    for (int i = 0; i < n; i++){


        if (A[i] < 10 && A[i] > -10 && A[i] != 0){

            jednocifreni+=1;

        }

        else if ((A[i] > 10 && A[i] < 100) || (A[i] < -9 && A[i] > -1000) && A[i] != 0){

            dvocifreni+=1;

        }

    }


    for (int i = 0; i < n; i++){

        if (A[i] == 0){

            return 1;

        }

    }

    return 0;



}


int main(){

    int n, jednocifreni, dvocifreni;
    cin >> n;
    int A[n];
    for (int i = 0; i < n; i++){

        cin >> A[i];

    }

    int rezultat = f(A,n,jednocifreni,dvocifreni);

    cout << "Jednocifreni: "<< jednocifreni << endl;
    cout << "Dvoficreni: "<< dvocifreni << endl;
    cout << rezultat;

    return 0;

}
