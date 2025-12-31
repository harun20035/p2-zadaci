#include <iostream>
#include <iomanip>

using namespace std;

struct Vrijeme {
    int sati;
    int minute;
    int sekunde;
};

void IspisiVrijeme(const Vrijeme &v){
    cout << setfill('0') << setw(2) << v.sati << ":" << setw(2) << v.minute << ":" << setw(2) << v.sekunde << endl;
}

Vrijeme SaberiVrijeme(Vrijeme &v1, Vrijeme &v2){
    Vrijeme rezultat;
    int totalSekunde = v1.sekunde + v2.sekunde;
    int totalMinute = v1.minute + v2.minute + totalSekunde / 60;
    int totalSati = v1.sati + v2.sati + totalMinute / 60;

    rezultat.sekunde = totalSekunde % 60;
    rezultat.minute = totalMinute % 60;
    rezultat.sati = totalSati;

    return rezultat;
}

int main(){
    Vrijeme vrijeme1 = {3, 34, 52};
    Vrijeme vrijeme2 = {4, 42, 20};

    cout << "Vrijeme 1: ";
    IspisiVrijeme(vrijeme1);

    cout << "Vrijeme 2: ";
    IspisiVrijeme(vrijeme2);

    Vrijeme zbir = SaberiVrijeme(vrijeme1, vrijeme2);

    cout << "Zbir: ";
    IspisiVrijeme(zbir);

    return 0;
}
