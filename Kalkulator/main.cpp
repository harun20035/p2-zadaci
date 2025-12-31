#include <iostream>

using namespace std;

int main()
{
    int broj1, broj2;
    char znak;
    cout << "Unesite broj: ";
    cin >> broj1;
    cout << "Unesite drugi broj: ";
    cin >> broj2;
    cout << "Unesite operaciju: ";
    cin >> znak;
    cout << broj1 << endl;
    cout << broj2;
    cout << " ";
    cout << znak << endl;
    cout << "-------" << endl;
    if (znak == '+') {
        cout << broj1 + broj2;
    }
    else if (znak == '-') {
        cout << broj1-broj2;
    }
    else if (znak == '*') {
        cout << broj1*broj2;
    }
    else if (znak == '/') {
        cout << broj1/broj2;
    }
    return 0;
}
