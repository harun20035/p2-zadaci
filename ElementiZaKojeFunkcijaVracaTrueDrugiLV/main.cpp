#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool g(int e){
    if (e % 2 == 0) return true;
    else return false;
}

//OVO JE FUNKCIJA KOJA KORSITI .find() iz biblioteke algortihm, u ovome slucaju ona provjerava da li element vec postoji u vektoru
vector<int> f1(vector<int> &v, bool (*g)(int)){
    if (v.empty()){
        throw domain_error("Unijeli ste prazan vektor");
    }
    vector<int> rez;
    for (int i = 0; i < v.size(); i++){
        if (g(v[i]) && find(rez.begin(), rez.end(), v[i]) == rez.end()) {
            rez.push_back(v[i]);
        }
    }
    return rez;
}

vector<int> f(vector<int> &v, bool (*g)(int)){
    if (v.empty()){
        throw domain_error("Unijeli ste prazan vektor");
    }
    vector<int> rez;
    for (int i = 0; i < v.size(); i++){
        if (g(v[i])){
            bool postoji = false;
            for (int j = 0; j < rez.size(); j++){
                if (rez[j] == v[i]){
                    postoji = true;
                    break;
                }
            }
            if (!postoji){
                rez.push_back(v[i]);
            }
        }
    }
    return rez;
}

int main(){
    try {
        vector<int> v{12,2,1,7,5,8,2,2,4};
        auto rez = f(v, g);
        for (int i = 0; i < rez.size(); i++){
            cout << rez[i] << " ";
        }
    }
    catch (const exception &e){
        cout << e.what();
    }
    return 0;
}
