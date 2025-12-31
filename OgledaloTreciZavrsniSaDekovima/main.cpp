#include <iostream>
#include <deque>
#include <algorithm>
#include <string>

using namespace std;

unsigned int ogledalo(unsigned int x){
    unsigned int obrnut = 0;

    while (x > 0){
        obrnut = obrnut * 10 + x % 10;
        x /= 10;
    }

    return obrnut;
}

// Ovo je drugi način da se obrne broj (ili string)
int ogledalo2(int x) {

    std::string obrnut = std::to_string(x);

    std::reverse(obrnut.begin(), obrnut.end());

    return stoi(obrnut);
}

bool h(unsigned int x, unsigned int y){
    return ogledalo(x) < ogledalo(y);
}

int main(){
    try {
        unsigned int n;
        deque<unsigned int> dek;
        cout << "Unesite broj elemenata deka: ";
        cin >> n;

        if (n <= 0) {
            throw invalid_argument("Neispravan unos");
        }

        cout << "Sada unesite elemente deka: " << endl;
        for (int i = 0; i < n; i++){
            int broj;
            cin >> broj;

            if (broj <= 0){
                throw invalid_argument("Neispravan unos");
            }

            dek.push_back(broj);
        }

        sort(dek.begin(), dek.end(), h);

        cout << "Soritrani dek: ";
        for (unsigned int broj : dek){
            cout << broj << " ";
        }
        cout << endl;
    }

    catch (const invalid_argument &e){
        cout << e.what();
    }
    return 0;
}
