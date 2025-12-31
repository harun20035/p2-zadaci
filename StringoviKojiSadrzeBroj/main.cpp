#include <iostream>
#include <vector>
#include <string>

using namespace std;

vector<string> stringovi_sa_brojem(vector<string> &stringovi){

    vector<string> rezultat;
    for (int i = 0; i < stringovi.size(); i++){

        for (int j = 0; j <stringovi[i].size(); j++){

                if (isdigit(stringovi[i][j])){

                    rezultat.push_back(stringovi[i]);
                    break;

                }
        }

    }
    return rezultat;
}

int main()
{
    vector<string> stringovi{"plAva","ze1ena","crvena123","s.m.e.dja","5crna5"};

    vector<string> rezultat = stringovi_sa_brojem(stringovi);
    for (int i = 0; i < rezultat.size(); i++){
        cout << rezultat[i] << " ";
    }
}
