#include <iostream>
#include <functional>
#include <cmath>
#include <iomanip>

using namespace std;

function <double(double)> f(function<double(double)> f1, function<double(double)> f2){

    return [f1,f2](double x){

        return f2(f1(x));

    };

}


int main(){

    auto f1 = [](double x){

        return sin(x);

    };

    auto f2 = [](double x){

        return 5 * pow(x,4) - 2 * pow(x,3) + pow(x,2) - 1;

    };

    double x;

    cout << "Unesite vrijednost x: ";
    cin >> x;

    auto g = f(f1,f2);

    cout << setprecision(5);

    cout << "Rezultat funkcije g(" << x <<") iznosi: " << g(x);

    return 0;

}
