#include <iostream>
#include <list>
#include <utility>
#include <stdexcept>
#include <cmath>

using Tacka = std::pair<double, double>;

// Funkcija za izračunavanje površine trougla
double povrsinaTrougla(const Tacka &A, const Tacka &B, const Tacka &C) {
    return std::abs(A.first * (B.second - C.second) +
                    B.first * (C.second - A.second) +
                    C.first * (A.second - B.second)) / 2.0;
}

// Funkcija za provjeru kolinearnosti tri tačke
bool suKolinearne(const Tacka &A, const Tacka &B, const Tacka &C) {
    return povrsinaTrougla(A, B, C) == 0;
}

// Funkcija koja pronalazi trougao s najvećom površinom
std::list<Tacka> f(const Tacka *A, size_t n) {
    if (n < 3)
        throw std::runtime_error("Nedovoljan broj tacaka");

    double maxPovrsina = 0;
    std::list<Tacka> maxTrougao;

    for (size_t i = 0; i < n; i++) {
        for (size_t j = i + 1; j < n; j++) {
            for (size_t k = j + 1; k < n; k++) {
                if (suKolinearne(A[i], A[j], A[k]))
                    throw std::runtime_error("Tacke su kolinearne");

                double povrsina = povrsinaTrougla(A[i], A[j], A[k]);
                if (povrsina > maxPovrsina) {
                    maxPovrsina = povrsina;
                    maxTrougao = {A[i], A[j], A[k]};
                } else if (povrsina == maxPovrsina) {
                    throw std::runtime_error("Ista MAX povrsina");
                }
            }
        }
    }

    std::cout << maxPovrsina << std::endl;

    return maxTrougao;
}

int main() {
    Tacka tacke[] = {{-10, 12}, {-5, -7}, {3, 4}, {13, 9}, {3, 14}, {15, 2}};
    Tacka tacke2[] = {{0, 0}, {4, 0}, {0, 3}, {4, 3}};
    Tacka tacke3[] = {{0, 0}, {10, 0}, {20, 0}, {3, 5}};
    size_t n = sizeof(tacke) / sizeof(tacke[0]);
    try {
        std::list<Tacka> trougao = f(tacke2, n);
        std::cout << "Trougao s najvecom povrsinom: ";
        for (const auto &t : trougao) {
            std::cout << "(" << t.first << ", " << t.second << ") ";
        }
        std::cout << std::endl;
    } catch (const std::exception &e) {
        std::cerr << "Greska: " << e.what() << std::endl;
    }
    return 0;
}

/*
OVO JE VERZIJA MAINA GDJE SE TAČKE RUČNO UNOSE
int main() {
    size_t n;

    // Unos broja tacaka
    std::cout << "Unesite broj tacaka: ";
    std::cin >> n;

    // Provera validnosti unosa
    if (n < 3) {
        std::cerr << "Morate uneti barem 3 tacke!" << std::endl;
        return 1;
    }

    Tacka *tacke = new Tacka[n];

    // Unos tacaka
    std::cout << "Unesite tacke u formatu x y:" << std::endl;
    for (size_t i = 0; i < n; ++i) {
        std::cin >> tacke[i].first >> tacke[i].second;
    }

    try {
        std::list<Tacka> trougao = f(tacke, n);
        std::cout << "Trougao s najvecom povrsinom: ";
        for (const auto &t : trougao) {
            std::cout << "(" << t.first << ", " << t.second << ") ";
        }
        std::cout << std::endl;
    } catch (const std::exception &e) {
        std::cerr << "Greska: " << e.what() << std::endl;
    }

    delete[] tacke;  // Oslobađanje dinamicki alocirane memorije
    return 0;
}
*/
