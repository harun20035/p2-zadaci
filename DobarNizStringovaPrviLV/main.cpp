#include <iostream>
#include <vector>
#include <string>

using namespace std;

void dobar(vector<string> &v, bool &jel_dobar){
    int duzina = v[0].size();
    jel_dobar = true;

    for (int i = 0; i < v.size(); i++){
        if (duzina != v[i].size()){
            jel_dobar = false;
            break;
        }
    }

    for (int i = 0; i < v.size() - 1; i++) {
        int razlike = 0;
        for (int j = 0; j < duzina; j++) {
            if (v[i][j] != v[i + 1][j])
                razlike++;
        }
        if (razlike != 1) {
            jel_dobar = false;
            return;
        }
    }
}

int main(){
    bool jel_dobar;
    vector<string> v1{"abc","abd","cbd","cbf"};
    vector<string> v2{"abcd","abd","cbd","cbde"};
    dobar(v1, jel_dobar);
    cout << jel_dobar << endl;
    dobar(v2, jel_dobar);
    cout << jel_dobar << endl;
    return 0;
}
