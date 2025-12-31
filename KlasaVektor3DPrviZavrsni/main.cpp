#include <iostream>
#include <cmath>

using namespace std;

class Vektor3D {
private:
    double x, y, z;
public:
    Vektor3D(){
        x = 0;
        y = 0;
        z = 0;
    }

    explicit Vektor3D(double x, double y, double z){
        this->x = x;
        this->y = y;
        this->z = z;
    }

    double intenzitet() const {
        return sqrt(x * x + y * y + z * z);
    }

    bool operator<(Vektor3D &drugi){
        return this->intenzitet() < drugi.intenzitet();
    }

    bool operator>(Vektor3D &drugi){
        return this->intenzitet() > drugi.intenzitet();
    }

    bool operator==(Vektor3D &drugi){
        return this->intenzitet() == drugi.intenzitet();
    }

    Vektor3D operator+(Vektor3D &drugi){
        return Vektor3D(x + drugi.x, y + drugi.y, z + drugi.z);
    }

    Vektor3D operator*(double &sk){
        return Vektor3D(x * sk, y * sk, z * sk);
    }

    friend Vektor3D operator*(double sk, Vektor3D &v){
        return Vektor3D(sk * v.x, sk * v.y, sk * v.z);
    }

    Vektor3D operator+=(Vektor3D &drugi){
        x += drugi.x;
        y += drugi.y;
        z += drugi.z;
        return *this;
    }

    friend ostream& operator<<(ostream &out ,Vektor3D &v){
        out << "(" << v.x << ", " << v.y << ", " << v.z << ")";
        return out;
    }

    friend istream& operator>>(istream &in, Vektor3D &v){
        in >> v.x >> v.y >> v.z;
        return in;
    }
};

int main() {
    Vektor3D v1, v2;
    cout << "Unesi prvi vektor (x y z): ";
    cin >> v1;
    cout << "Unesi drugi vektor (x y z): ";
    cin >> v2;

    cout << "v1 = " << v1 << endl;
    cout << "v2 = " << v2 << endl;

    if (v1 < v2) cout << "v1 < v2" << endl;
    if (v1 > v2) cout << "v1 > v2" << endl;
    if (v1 == v2) cout << "v1 == v2" << endl;

    Vektor3D zbir = v1 + v2;
    cout << "v1 + v2 = " << zbir << endl;

    double skalar = 2.0;
    Vektor3D proizvod1 = v1 * skalar;
    Vektor3D proizvod2 = skalar * v1;

    cout << "v1 * skalar = " << proizvod1 << endl;
    cout << "skalar * v1 = " << proizvod2 << endl;

    v1 += v2;
    cout << "v1 nakon v1 += v2: " << v1 << endl;

    return 0;
}
