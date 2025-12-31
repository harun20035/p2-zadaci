#include <iostream>
#include <vector>

using namespace std;

template<typename T>
vector<T> g(vector<T> &v){
    if (v.empty()) return {};

    vector<T> najduzi_podniz;
    vector<T> trenutni_podniz;

    for (int i = 0; i < v.size(); i++){
        if (trenutni_podniz.empty() || v[i] >= trenutni_podniz.back()){
            trenutni_podniz.push_back(v[i]);
        }
        else {
            if (trenutni_podniz.size() > najduzi_podniz.size()){
                najduzi_podniz = trenutni_podniz;
            }

            trenutni_podniz.clear();
            trenutni_podniz.push_back(v[i]);
        }
    }

    if (trenutni_podniz.size() > najduzi_podniz.size()){
        najduzi_podniz = trenutni_podniz;
    }

    trenutni_podniz.clear();

    for (int i = 0; i < v.size(); i++){
        if (trenutni_podniz.empty() || v[i] <= trenutni_podniz.back()){
            trenutni_podniz.push_back(v[i]);
        }
        else {
            if (trenutni_podniz.size() > najduzi_podniz.size()){
                najduzi_podniz = trenutni_podniz;
            }

            trenutni_podniz.clear();
            trenutni_podniz.push_back(v[i]);
        }
    }

    if (trenutni_podniz.size() > najduzi_podniz.size()){
        najduzi_podniz = trenutni_podniz;
    }

    return najduzi_podniz;
}

int main(){
    vector<int> v1 = {3, 6, 7, 5, 2, 4, 8, 9, 8, 8, 5, 3, 2, 4, 9, 9, 7, 1};
    vector<int> v2 = {3, 6, 7, 5, 2, 4, 8, 15, 14, 13, 12, 11, 7, 9, 8, 8, 5, 3, 2, 4, 9, 9, 7, 1};
    vector<int> v3 = {2, 3, 4, 5, 6, 7, 6, 5, 4, 3, 2, 3, 5, 6, 8, 9};
    vector<double> v4 = {-1, 2, 6.5, 5.6, 7.1, 7.2, 7.3, 8.9, -10, 33, 12.5, 3.1, 5.4, 1.3, 2.6};

    vector<int> rezultat1 = g(v1);
    vector<int> rezultat2 = g(v2);
    vector<int> rezultat3 = g(v3);
    vector<double> rezultat4 = g(v4);

    cout << "Najduzi monoton podniz vektora je: ";
    for (auto num : rezultat4) {
        cout << num << " ";
    }
    cout << endl;

    return 0;

}
