#include <iostream>

using namespace std;

int main()
{
    float harun = 0, sead = 0, unos = 0;
    int brojac = -1;
    while (true) {
        cin >> unos;
        if (unos == -1) {
            break;
        }
        brojac+=1;
        if (brojac % 2 == 0) {
            harun += unos;
        }
        else {
            sead += unos;
        }
    }
    cout << harun - sead;
    return 0;
}
