#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int m, n, temp = 0, index_unos;
    vector<int> v;
    vector<int> indexi;
    cout << "Unesite prirodan broj m a zatim m cijelih brojeva: ";
    cin >> m;
    for (int i = 0; i < m; i++){
        cin >> n;
        v.push_back(n);
    }
    cout << "Sada unosite, jedan ispod drugog, parove indexa koje zelite da zamjenite: " << endl;
    while (true){
        cin >> index_unos;
        if (index_unos == -1){
            break;
        }
        indexi.push_back(index_unos);
    }
    for (int i = 1; i < indexi.size(); i+=2){
        temp = v[indexi[i]];
        v[indexi[i]] = v[indexi[i-1]];
        v[indexi[i-1]] = temp;
    }

    for (int i = 0; i < v.size(); i++){
        cout << v[i] << " ";
    }
    return 0;
}
