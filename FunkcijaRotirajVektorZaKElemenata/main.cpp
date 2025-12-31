#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

template<typename T>
void rotiraj(vector<T>& v, int k) {
    try {
        if (k < 0) {
            throw invalid_argument("Broj k ne moze biti negativan!");
        }
        int n = v.size();
        reverse(v.begin(), v.end());
        reverse(v.begin(), v.begin() + k);
        reverse(v.begin() + k, v.end());
    }
    catch (const exception& e) {
        cout << e.what();
    }
}

int main() {
    int n, k;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    cin >> k;
    rotiraj(v, k);

    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    return 0;
}

