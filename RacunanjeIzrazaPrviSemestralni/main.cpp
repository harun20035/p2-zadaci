#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

float F(vector<float> &v){

    float rezultat = 0, suma = 0;

    for (float broj : v){

        suma += broj;
        if (suma == 0){

            throw runtime_error("Dijeljenje sa nulom nije definisano!");

        }
        rezultat += 1/suma;

    }

    return rezultat;

}

int main(){

    try {

        int n;
        cout << "Unesite broj elemenata vektora: ";
        cin >> n;
        vector<float> v(n);
        cout << "Sada unesite elemente vektora:" << endl;
        for (int i = 0; i < n; i++){
        cin >> v[i];

      }

       cout << setprecision(5) << F(v) << endl;

    }

    catch (const exception &e){

        cout << e.what();

    }

    return 0;

}
