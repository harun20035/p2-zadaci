#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    int broj, temp, obrnuti = 0;
    cout << "Unesite prirodan broj: ";
    cin >> broj;
    temp = broj;
    while (temp > 0) {
        obrnuti = obrnuti*10 + temp%10;
        temp = temp/10;
    }
    cout << abs(broj-obrnuti);
    return 0;
}
