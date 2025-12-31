#include <iostream>
#include <vector>
#include <algorithm>

int zbir_cifara(int n) {
    int zbir = 0;
    while (n > 0) {
        zbir += n % 10;
        n /= 10;
    }
    return zbir;
}


int broj_cifara(int n) {
    int broj = 0;
    while (n > 0) {
        broj++;
        n /= 10;
    }
    return broj;
}

// Funkcija koja sortira vektor prema funkcijama f i g
void sortiraj(std::vector<int>& v, int (*f)(int), int (*g)(int)) {
    std::sort(v.begin(), v.end(), [f, g](int a, int b) {
        int af = f(a), bf = f(b);
        int ag = g(a), bg = g(b);

        if (af != bf) {
            return af < bf;  // Ako su rezultati funkcije f različiti, sortiraj po f
        } else {
            return ag < bg;  // Ako su rezultati f isti, sortiraj po g
        }
    });
}

int main() {
    std::vector<int> v = {139, 53, 67, 8, 1003, 1084, 22, 4};


    sortiraj(v, zbir_cifara, broj_cifara);


    for (int x : v) {
        std::cout << x << " ";
    }

    return 0;
}

