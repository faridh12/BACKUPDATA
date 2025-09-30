
#include<iostream>
using namespace std;

class Banding {
private:
    int x, y, z;
public:
    Banding(int x = 0, int y = 0, int z = 0) : x(x), y(y), z(z) {}

    friend ostream& operator<<(ostream& os, const Banding& g) {
        int maks = g.x;
        if (g.y > maks) maks = g.y;
        if (g.z > maks) maks = g.z;
        os << "Bilangan terbesar : " << maks;
        return os;
    }

    friend istream& operator>>(istream& in, Banding& bilangan) {
        cout << "Bilangan pertama = ";
        in >> bilangan.x;
        cout << "Bilangan kedua = ";
        in >> bilangan.y;
        cout << "Bilangan ketiga = ";
        in >> bilangan.z;
        return in;
    }
};

int main() {
    Banding bilangan;
    cin >> bilangan;
    cout << bilangan << endl;
    return 0;
}
