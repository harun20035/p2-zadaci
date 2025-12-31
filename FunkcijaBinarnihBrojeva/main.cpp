#include <iostream>
#include <string>

using namespace std;

string pretvori_u_binarni(int broj) {

    string binarni = "";

    while (broj > 0) {

        binarni = to_string(broj % 2) + binarni;
        broj /= 2;

    }
    return binarni;
}

int main()
{
    int n;
    cout << "Unesite prirodan broj: ";
    cin >> n;
    cout << "Binarna vrijednost: "<<pretvori_u_binarni(n)<<endl;
    return 0;
}
