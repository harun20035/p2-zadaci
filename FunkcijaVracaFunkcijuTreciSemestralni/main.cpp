#include <iostream>
#include <vector>
#include <functional>

using namespace std;


template<typename T>
function<T(T)> f(vector<T>& v){

    return [v](T x) -> T {

        T result = 0;
        T power = 1;

        for (size_t i = 0; i < v.size(); i++){

            result += v[i] * power;
            power *= x;

        }

        return result;

    };

}

int main() {

    size_t n;
    cout << "Unesite broj elemenata vektora: ";
    cin >> n;


    vector<double> v(n);
    cout << "Unesite elemente vektora: ";
    for (size_t i = 0; i < n; i++) {
        std::cin >> v[i];
    }

    double x;
    cout << "Unesite argument x: ";
    cin >> x;

    auto F = f(v);

    double result = F(x);
    cout << "Izlaz iz funkcije F: " << result << std::endl;

    return 0;

}
