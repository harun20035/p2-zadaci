#include <iostream>

using namespace std;

int main()
{
    int suma = 0, n = 0;
    while (true) {
        cin >> n;
        if (n == -1) {
            break;
        }
        if (n > 9) {
            n = n % 10;
            suma+=n;
        }
        else {
            suma+=n;
        }
    }
    cout << suma;
    return 0;
}
