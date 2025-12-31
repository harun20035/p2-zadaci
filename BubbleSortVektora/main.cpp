#include <iostream>
#include <vector>

using namespace std;

void Sortiraj(vector<vector<int>> &vektori) {

    vector<int> temp;


    for (int k = 0; k < vektori.size() - 1; k++) {

        for (int i = 0; i < vektori.size() - 1 - k; i++) {

            for (int j = 0; j <= vektori[i].size(); j++) {

                if (j == vektori[i+1].size() && (vektori[i].size() > vektori[i+1].size())) {
                    temp = vektori[i+1];
                    vektori[i+1] = vektori[i];
                    vektori[i] = temp;
                    break;
                }

                if (vektori[i][j] > vektori[i+1][j]) {
                    temp = vektori[i+1];
                    vektori[i+1] = vektori[i];
                    vektori[i] = temp;
                    break;
                }

                else if (vektori[i][j] < vektori[i+1][j]) {

                    break;

                }

            }
        }
    }

    for (int i = 0; i < vektori.size(); i++) {
        for (int j = 0; j < vektori[i].size(); j++) {
            cout << vektori[i][j] << " ";
        }
        cout << endl;
    }
}



int main() {

    vector<vector<int>> vektori = { {5,10,3}, {6,1}, {5,11,1}, {4,1,2,0}, {4,1,2} };

    Sortiraj(vektori);

    return 0;
}
