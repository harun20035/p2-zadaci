#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>

int zbir_cifara(int broj) {
    int zbir = 0;
    while (broj > 0) {
        zbir += broj % 10;
        broj /= 10;
    }
    return zbir;
}

int broj_cifara(int broj) {
    int count = 0;
    while (broj > 0) {
        count++;
        broj /= 10;
    }
    return count;
}

void sortiraj(std::vector<int>& v, std::function<int(int)> f, std::function<int(int)> g) {
    std::sort(v.begin(), v.end(), [&f, &g](int a, int b) {

        int res_f = f(a) - f(b);

        if (res_f == 0) {

            return g(a) < g(b);
        }

        return res_f < 0;
    });
}

int main() {

    std::vector<int> v = {139, 53, 67, 8, 1003, 1084, 22, 4};


    sortiraj(v, zbir_cifara, broj_cifara);


    for (int num : v) {
        std::cout << num << " ";
    }

    return 0;
}

