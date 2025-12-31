#include <iostream>
#include <cmath>
#include <algorithm>
#include <deque>
#include <vector>
#include <iomanip>

// Funkcija za poređenje nagiba
template<typename T>
bool nagib(std::pair<T, T> x, std::pair<T, T> a, std::pair<T, T> b) {
    return (a.second - x.second) / (a.first - x.first) > (b.second - x.second) / (b.first - x.first);
}

// Funkcija h koja reorganizuje tačke da formiraju prost poligon
template<typename T>
void h(T** matrica, int n) {
    std::vector<std::pair<T, T>> vektor;

    // Kopiranje tačaka iz matrice u vektor
    for (int i = 0; i < n; i++) {
        vektor.push_back(std::pair<T, T>(matrica[i][0], matrica[i][1]));
    }

    // Sortiranje po x koordinati, a ako su iste, onda po y koordinati
    std::sort(vektor.begin(), vektor.end(), [](std::pair<T, T> a, std::pair<T, T> b) {
        if (a.first == b.first) return a.second < b.second;
        return a.first < b.first;
    });

    auto najljevlji = vektor[0];

    // Sortiranje preostalih tačaka po nagibu u odnosu na najljevlju tačku
    std::sort(vektor.begin() + 1, vektor.end(), [najljevlji](std::pair<T, T> a, std::pair<T, T> b) {
        return nagib(najljevlji, a, b);
    });

    // Obrtanje redoslijeda tačaka
    std::reverse(vektor.begin(), vektor.end());

    // Prepisivanje rezultata nazad u matricu
    for (int i = 0; i < n; i++) {
        matrica[i][0] = vektor[i].first;
        matrica[i][1] = vektor[i].second;
    }
}

int main() {
    int n;
    std::cin >> n;

    // Dinamička alokacija matrice
    double** matrica = new double*[n];
    for (int i = 0; i < n; i++) {
        matrica[i] = new double[2];
        std::cin >> matrica[i][0] >> matrica[i][1];
    }

    // Poziv funkcije h
    h(matrica, n);

    // Ispis rezultata
    std::cout << std::setprecision(2);
    for (int i = 0; i < n - 1; i++) {
        std::cout << matrica[i][0] << " " << matrica[i][1] << " ";
    }
    std::cout << matrica[n - 1][0] << " " << matrica[n - 1][1];

    // Oslobađanje memorije
    for (int i = 0; i < n; i++) {
        delete[] matrica[i];
    }
    delete[] matrica;

    return 0;
}
