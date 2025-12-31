#include <iostream>
#include <vector>
#include <string>

using namespace std;

vector<string> f(vector<string> &stringovi, string s){
    vector<string> v;
    for (string str : stringovi){
        bool sadrzi = true;
        for (char znakS : s){
            bool nasao = false;
            for (char znakV : str){
                if (znakS == znakV){
                    nasao = true;
                    break;
                }
            }
            if (!nasao){
                sadrzi = false;
                break;
            }
        }
        if (sadrzi){
            v.push_back(str);
        }
    }

    return v;
}

int main(){
    vector<string> v{"abcd", "dafbc", "bcad", "cdbf"};
    string s = "abc";
    auto rez = f(v,s);
    for (int i = 0; i < rez.size(); i++){
        cout << rez[i] << " ";
    }
    return 0;
}
