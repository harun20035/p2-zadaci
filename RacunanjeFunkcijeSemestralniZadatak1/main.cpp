#include <iostream>
#include <vector>
#include <cmath>
#include <stdexcept>
#include <iomanip>

using namespace std;

float F(vector<float> &v){

    float rezultat = sqrt(v[v.size() - 1]);

    for (int i = v.size() - 2; i >= 0; i--){

        if (v[i] < 0) {
            throw domain_error("Podkorijena velicina je negativna");
        }

        rezultat = sqrt(rezultat + v[i]);

    }

    return rezultat;
}

int main(){

    int n;
    cout << "Unesite broj elemenata: ";
    cin >> n;
    vector<float> v(n);
    for(int i = 0; i < n; i++){

        cin>>v[i];

    }


    try {

      double rezultat = F(v);
        cout << "Rezultat: " << fixed << setprecision(4) << rezultat << endl;
        //cout << round(F(v) * 100000)/100000; još jedan način zaokruživanja broja
    }

    catch (const domain_error& e) {

        cout << "Greska: " << e.what() << std::endl;
    }

    return 0;

}
