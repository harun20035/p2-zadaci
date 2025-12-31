#include <iostream>

using namespace std;

template <typename Tip>
void Obrni(Tip *pocetak, Tip *iza_kraja){
    Tip* start = pocetak;
    Tip* stop = iza_kraja - 1;

    while (start < stop){
        Tip temp = *start;
        *start = *stop;
        *stop = temp;

        start++;
        stop--;
    }

}

int main() {
    int niz[] = {1,2,3,4,5,6,7,8,9};
    int velicina = sizeof(niz)/sizeof(niz[0]);
    Obrni(niz, niz + sizeof(niz)/sizeof(niz[0]));
    for (int i = 0; i < velicina; i++){
        cout << niz[i] << " ";
    }

    return 0;
}
