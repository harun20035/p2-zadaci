#include <iostream>
#include <vector>
#include <string>

using namespace std;

int brojStudenataNaPredmetu(string predmet, vector<string> &imena_studenata, vector<vector<string>> &predmeti){

    int brojac = 0;
    for (int i = 0; i < imena_studenata.size(); i++){
        for (int j = 0; j < predmeti[i].size(); j++){
            if (predmeti[i][j] == predmet){
                brojac++;
            }
        }
    }
    return brojac;
}

void ispisiStudenteNaPredmetu(string predmet2, vector<string> &imena_studenata, vector<vector<string>> &predmeti){

    for (int i = 0; i < imena_studenata.size(); i++){
        for (int j = 0; j < predmeti.size(); j++){
            if (predmeti[i][j] == predmet2){
                cout << imena_studenata[i] << endl;
            }
        }
    }

}

void dodajPredmet(string student, string predmet3, vector<string> &imena_studenata, vector<vector<string>> &predmeti){

    for (int i = 0; i < imena_studenata.size(); i++){
        if (imena_studenata[i] == student){
            predmeti[i].push_back(predmet3);

        }
    }

}

int main()
{
    vector<string> imena_studenata;
    vector<vector<string>> predmeti;
    string unos1, unos2, predmet, predmet2, predmet3, student;

    while(true){

        cout << "Unesite ime studenta koji pohadja ovu studijsku godinu (zavrsetak unosa oznacite sa kraj): ";
        getline(cin, unos1);
        if (unos1 == "kraj"){
            break;
        }
        imena_studenata.push_back(unos1);

    }

    for (int i = 0; i < imena_studenata.size(); i++){

        cout << "Unesite predmete za studenta " << imena_studenata[i] << " (zavrsetak takodjer oznacite sa kraj):" << endl;
        vector<string> v;
        while(true){

            getline(cin, unos2);
            if (unos2 == "kraj"){
                break;
            }
            v.push_back(unos2);

        }
        predmeti.push_back(v);
    }

    cout << "Unesite predmet za koji zelite da saznate broj studenata: ";
    getline(cin, predmet);
    cout << "Broj studenata na predmetu " << predmet << ": ";
    cout << brojStudenataNaPredmetu(predmet, imena_studenata, predmeti);

    cout << endl;

    cout << "Unesite predmet za koji zelite informaciju o studentima koji ga pohadjaju: ";
    getline(cin, predmet2);
    cout << "Studenti koji pohadjaju predmet " << predmet2 << " su:" << endl;
    ispisiStudenteNaPredmetu(predmet2, imena_studenata, predmeti);

    cout << endl;

    cout << "Unesite ime studenta kojem zelite dodati predmet, kao i koji predmet zelite dodati: " << endl;
    getline(cin, student);
    getline(cin, predmet3);
    dodajPredmet(student, predmet3, imena_studenata, predmeti);


    /*for (int i = 0; i < imena_studenata.size(); i++){
        if (imena_studenata[i]==student){
            cout << imena_studenata[i] << ":" << endl;
            for (int j = 0; j < predmeti[i].size(); j++){
                cout << predmeti[i][j] << " ";
            }
        }
    }*/

    return 0;
}
