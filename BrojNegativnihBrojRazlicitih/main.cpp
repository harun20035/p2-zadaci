#include <iostream>

using namespace std;

void prebroj(int niz[], int n, int razliciti, int negativni){

    int brojac_negativnih = 0, brojac_razlicitih = 0;
    bool jel_isti = false;

    for (int i = 0; i < n; i++){

        if (niz[i] < 0){
            brojac_negativnih++;
        }

    }
    negativni = brojac_negativnih;

    for (int i = 0; i < n; i++) {
        jel_isti = false;
        for (int j = 0; j < i; j++) {
            if (niz[j] == niz[i]) {
                jel_isti = true;
                break;
            }
        }
        if (!jel_isti) {
            brojac_razlicitih++;
        }
    }
    razliciti = brojac_razlicitih;
    cout<< endl;
    cout << negativni << endl;
    cout << razliciti;

}

int main()
{
    int n, brojac = -1, broj, negativni = 0, razliciti = 0;
    cin >> n;
    int niz[n];
    for (int i = 0; i < n; i++) {
        brojac++;
        cin >> broj;
        niz[brojac] = broj;
    }


    prebroj(niz, n, razliciti, negativni);

    return 0;
}
