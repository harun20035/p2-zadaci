#include <iostream>

using namespace std;

int trocifreni(int* pocetak, int* kraj){

    int brojTrocifrenih = 0;

    for (int* i = pocetak; i < kraj; i++){

        if (*i >= 100 && *i <= 999) {

            brojTrocifrenih++;

        }

    }

    return brojTrocifrenih;
}

int main(){


    int niz[] = {12,123,456,78,999,1000,234};

    cout << "Broj trocifrenih brojeva iznosi: " << trocifreni(niz, niz + sizeof(niz) / sizeof(niz[0]));

    return 0;

}
