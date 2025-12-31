#include <iostream>
#include <functional>
#include <cmath>
#include <iomanip>

// Function<double(double)> ne moze direktno da primi sin funkciju, jer je to funkcija iz jezika C i radi nesto drugacije, dok obicne funkcije pisane
// od strane programera moze da primi iako se one konvertuju u pokazivace na funkcije, jer imaju konstruktor za to, isto tako mogu i primiti lambde, ali
// ukoliko idalje zelimo funkciji direktno prosljediti sin funkciju moramo kao formalni parametar funkcije zadati pokazivac na funkciju


// VEOMA VAZNA NAPOMENA: UKOLIKO LAMBDA FUNCKIJA U CAPTURE LISTI([]) NEMA NITI JEDAN PARAMETAR, TJ ELEMENT, ONDA SE ONA PRI PROSLJEDJIVANJU
// DRUGOJ FUNKCIJI AUTOMATSKI KONVERTUJE U POKAZIVAC NA FUNKCIJU, I MOZEMO JE PROSLJEDITI KAO POKAZIVAC NA FUNKCIJU NPR (double (*f)(double)
// ALI AKO LAMBDA IMA BAREM JEDAN PARAMETAR U CAPTURE LISTI ONDA SE ONA PONASA KAO FUNKCIJSKI OBJEKAT (FUNCTOR) I NE MOZE SE PROSLJEDITI KAO POKAZIVAC,
// VEC SE KORISTI NEKI DRUGI NACIN PROSLJEDJIVANJA KAO NPR function<Tip(Tip)> IZ BIBLIOTEKE <functional>

using namespace std;

double F(double (*f)(double), double a, double b, int n){

    if (n % 2 != 0) {

        cout << "n mora biti paran broj!" << endl;
        return 0.0;
    }

    double h = (b-a)/n;

    double suma = 0;

    double integral = f(a) + f(b); //Računamo zbir funkcija na početku i na kraju formule

    for (int k = 1; k < n; k++){

        double x = a + k * h;

        if (k % 2 == 0){

            suma += 2 * f(x);

        }

        else {

            suma += 4 * f(x);

        }

    }

    integral = (h/3) * (integral + suma);

    return integral;

}

int main(){

    double a, b;
    int n;

    cout << "Unesite  donju(a) i gornju(b) granicu integracije i broj podintervala(n): ";
    cin >> a >> b >> n;

    if (n < 0) {

        n = -n;

    }

    auto lambda1 = [](double x){return 1/x;};
    auto lambda2 = [](double x){return pow(x,3);};
    auto sin_lambda = [](double x) {return sin(x);};


    cout << fixed << setprecision(5) << "Integral sin(x): " << F(sin, a, b, n) << endl;
    cout << fixed << setprecision(5) << "Integral 1/x: " << F(lambda1, a, b, n) << endl;
    cout << fixed << setprecision(0) << "Integral x^3: " << F(lambda2, a, b, n) << endl;

    return 0;

}
