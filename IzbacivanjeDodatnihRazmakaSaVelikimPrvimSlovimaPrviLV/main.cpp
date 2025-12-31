#include <iostream>
#include <cctype>
#include <sstream>
#include <string>

using namespace std;

int main(){
    string recenica, rijec, rezultat;
    cout << "Unesite recenicu: ";
    getline(cin, recenica);
    istringstream stream(recenica);

    while (stream >> rijec){
        rijec[0] = toupper(rijec[0]);
        rezultat += rijec + " ";
    }

    if (!rezultat.empty()){
        rezultat.pop_back();
    }
    cout << "Sredjena recenica: " << rezultat;
    return 0;
}

//RUCNI NACIN IZBACIVANJA NEPOTREBNIH SPACEOVA I PRETVORBE PRVIH SLOVA U VELIKA
/*
int main(){
    string recenica, rezultat = "";
    cout << "Unesite recenicu: ";
    getline(cin, recenica);
    while (true){
        if (recenica[0] == ' '){
            recenica.erase(0, 1);
        }
        else {
            break;
        }
    }
    toupper(recenica[0]);
    rezultat += recenica[0];
    for (int i = 1; i < recenica.length(); i++){
        if (recenica[i] == ' ' && recenica[i - 1] != ' ') rezultat += recenica[i];
        else if (recenica[i] != ' ') rezultat += recenica[i];
    }
    for (int i = 1; i < rezultat.length(); i++){
        if (rezultat[i] != ' ' && rezultat[i - 1] == ' ') rezultat[i] = toupper(rezultat[i]);
    }
    cout << rezultat;
    return 0;
}
*/

//JOS JEDAN NACIN RJESAVANJA ZADATKA
//VAZNA NAPOMENA: KADA KORISTIMO STANDARDNU FOR PETLJU I ERASE, MI ZAPRAVO IZBACIMO ZNAK A LENGTH SE SMANJI (NPR. AKO JE BIO 7 BITI CE 6)
// I DO NJEGA CE ICI BROJAC, ALI RECIMO AKO JE i = 4 I NA TOM MJESTU SE ERASE-A ELEMENT BROJAC CE U SLJEDECEM KORAKU BITI 5 A ELEMENT KOJI
// JE PRIJE ERASE-A BIO NA 5-OM MJESTU CE NAKON ERASE-A BITI NA 4-OM MJESTU, STO VEOMA LAGANO MOZE IZAZVATI GRESKU, PRIMJER IZBJEGAVANJA TE
// GRESKE JE OVAJ KOD ISPOD.
/*int main(){
    string recenica;
    cout << "Unesite recenicu: ";
    getline(cin, recenica);
    while (true){
        if (recenica[0] == ' '){
            recenica.erase(0, 1);
        }
        else {
            break;
        }
    }
    recenica[0] = toupper(recenica[0]);
    for (int i = 1; i < recenica.length(); ) {
        if (recenica[i] == ' ' && recenica[i - 1] == ' ')
            recenica.erase(i, 1);
        else
            i++;
        }
    for (int i = 1; i < recenica.length(); i++){
        if (recenica[i] != ' ' && recenica[i - 1] == ' ') recenica[i] = toupper(recenica[i]);
    }
    cout << recenica;
    return 0;
}*/

