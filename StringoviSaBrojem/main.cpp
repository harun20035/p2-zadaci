#include <iostream>
#include <string>
#include <vector>
#include <cctype>

using namespace std;

vector<string> stringovi_sa_brojem(vector<string> &v){

    vector<string> rezultat;

    for (int i = 0; i < v.size(); i++){

        for (char c : v[i]){

            if (isdigit(c)) {

                rezultat.push_back(v[i]);
                break;

            }

        }

    }

    return rezultat;
}

int main(){

    vector<string> v = {"plAva","ze1ena","crvena123","s.m.e.dja","5crna5"};

    vector<string> rez = stringovi_sa_brojem(v);

    for (int i = 0; i < rez.size(); i++){

        cout << rez[i] << " ";

    }

    return 0;

}
