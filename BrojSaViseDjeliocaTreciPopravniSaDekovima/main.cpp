#include <iostream>
#include <algorithm>
#include <deque>

using namespace std;

bool h(int x, int y){
    int brojac1 = 0, brojac2 = 0;

    for (int i = 1; i <= x; i++){
        if (x % i == 0) brojac1++;
    }
    for (int i = 1; i <= y; i++){
        if (y % i == 0) brojac2++;
    }

    if ((brojac1 > brojac2) || (brojac1 == brojac2 && x < y)){
        return true;
    }
    return false;
}

int main(){
    int n;
    cout << "Unesite broj n: ";
    cin >> n;
    try {
        deque<int> dek;
        for (int i = 0; i < n; i++){
            double x;
            cin >> x;
            if (x != int(x)){
                throw domain_error("Neispravan unos");
            }
            dek.push_back(int(x));
        }
        sort(dek.begin(), dek.end(), h);
        for (int i = 0; i < dek.size(); i++){
            cout << dek[i] << " ";
        }
    }
    catch (domain_error& e){
        cout << e.what();
    }
    return 0;
}
