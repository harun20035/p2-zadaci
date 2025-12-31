#include <iostream>
using namespace std;

int main() {

    int prva = 5, druga = 6;
    int* pokPrva = &prva;
    int* pokDruga = &druga;
    int** pokPokPrva = &pokPrva;
    int** pokPokDruga = &pokDruga;

    cout << "Prva: " << prva << endl;
    cout << "Druga: " << druga << endl;

    int** temp;

    temp = pokPokPrva;
    pokPokPrva = pokPokDruga;
    pokPokDruga = temp;


    cout << "Prva zamijenjena: " << **pokPokPrva << endl;
    cout << "Druga zamijenjena: " << **pokPokDruga;

    return 0;


}
