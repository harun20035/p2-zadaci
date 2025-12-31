#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> manji_brojevi;
    vector<int> veci_brojevi;
    vector<int> svi_brojevi;
    int pivot = 0, m = 0, n = 0;
    cout << "Unesite neparan prirodan broj: ";
    cin >> m;
    for (int i = 0; i < m; i++) {
        cin >> n;
        svi_brojevi.push_back(n);
    }
    int pola_liste = (svi_brojevi.size())/2;
    pivot = svi_brojevi[pola_liste];

    for (int i = 0; i < svi_brojevi.size(); i++){
        if (svi_brojevi[i] < pivot){
            manji_brojevi.push_back(svi_brojevi[i]);
        }
        else if (svi_brojevi[i] > pivot){
            veci_brojevi.push_back(svi_brojevi[i]);
        }
    }
    for (int i = 0; i < manji_brojevi.size(); i++){
        cout << manji_brojevi[i] << " ";
    }
    cout << pivot << " ";
    for (int i = 0; i < veci_brojevi.size(); i++){
        cout << veci_brojevi[i] << " ";
    }
    return 0;
}
