#include <iostream>

using namespace std;

int main()
{
    int broj_predmeta;
    cout << "Unesite broj predmeta na semestru: ";
    cin >> broj_predmeta;
    int broj_studenata;
    cout << "Unesite broj studenata: ";
    cin >> broj_studenata;
    cin.ignore();
    char predmeti[20][30];
    char imena[100][30];
    for (int i = 0; i < broj_predmeta; i++){
        cout << "Unesite naziv predmeta: ";
        cin.getline(predmeti[i], 30);
    }
    int ocjena;
    double prosjeci[100];
    double prosjeci_po_predmetu[20];
    for (int i = 0; i < broj_studenata; i++){
        double prosjek = 0;
        cout << "Unesite ime studenta a zatim ocjene za njegove predmete: ";
        cin.getline(imena[i], 30);
        for (int j = 0; j < broj_predmeta; j++){
            cout << predmeti[j] << ": ";
            cin >> ocjena;
            prosjek += ocjena;
            prosjeci_po_predmetu[j] += ocjena;
        }
        cin.ignore();
        prosjek = prosjek / broj_predmeta;
        prosjeci[i] = prosjek;
    }

    cout << endl;

    for (int i = 0; i < broj_studenata; i++){
        cout << "Prosjek ocjena za studenta " << imena[i] << ": " << prosjeci[i] << endl;
    }

    cout << endl;
    for (int i = 0; i < broj_predmeta; i++){
        cout << "Ukupni prosjek predmeta " << predmeti[i] << ": " << prosjeci_po_predmetu[i]/broj_studenata << endl;
    }

    return 0;
}
