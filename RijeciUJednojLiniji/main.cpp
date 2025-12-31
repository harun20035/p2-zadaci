#include <iostream>
#include <string>

using namespace std;

int main()
{
    string rijec, recenica;
    while (true) {
        getline(cin, rijec);
        if (rijec == "") {
            break;
        }
        recenica += rijec + " ";
    }
    cout << recenica;
    return 0;
}
