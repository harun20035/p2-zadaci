#include <iostream>
#include <set>

using namespace std;

template<typename T>
set<T> f(set<T> A, set<T> B){

    set<T> C;

    for (T elem : A){

        if (B.find(elem) == B.end()){

            C.insert(elem);

        }

    }

    for (T elem : B){

        if (A.find(elem) == A.end()){

            C.insert(elem);

        }

    }

    return C;

}

int main(){

    int na, nb;
    float broj;
    set<float> A;
    set<float> B;
    cout << "Unesite broj elemenata skupa A: ";
    cin >> na;
    cout << "Unesite elemente skupa A: " << endl;;
    for (int i = 0; i < na; i++){

        cin >> broj;
        A.insert(broj);

    }
    cout << "Unesite broj elemenata skupa B: ";
    cin >> nb;
    cout << "Unesite elemente skupa B:" << endl;
    for (int i = 0; i < nb; i++){

        cin >> broj;
        B.insert(broj);

    }

    auto rezultat = f(A,B);

    for (auto &elem : rezultat){

        cout << elem << " ";

    }

    return 0;

}
