#include <iostream>

using namespace std;

void zamjenaVrijednosti(int* broj1, int* broj2){

    int pomocna;
    pomocna = *broj1;
    *broj1 = *broj2;
    *broj2 = pomocna;

    cout << "Novi broj 1: " << *broj1 << endl;
    cout << "Novi broj 2: " << *broj2;


}

int main(){

    int b1,b2;
    cout << "Unesite dva broja: ";
    cin >> b1 >> b2;
    zamjenaVrijednosti(&b1,&b2);

}
