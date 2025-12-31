#include <iostream>

using namespace std;

int main()
{
    int n = 0, zbir = 0, cifra = 0, broj = 0;
    bool jel_isti = false;
    cin >> n;
    broj = n;
    while (n > 0) {
        cifra = n % 10;
        zbir += cifra;
        n = n / 10;
    }

    if (zbir % 2 == 0 && broj % 2 == 0) {
        jel_isti = true;
    }
    else if (zbir % 2 !=0 && broj % 2 != 0) {
        jel_isti = true;
    }
    cout << jel_isti << endl;

    return 0;
}
