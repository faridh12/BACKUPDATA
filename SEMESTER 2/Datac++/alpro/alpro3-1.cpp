#include <iostream>
using namespace std;

class Hitung {
private:
    int x1, x2, y1, y2;

public:
    Hitung(int x1 = 0, int x2 = 0, int y1 = 0, int y2 = 0) : x1(x1), x2(x2), y1(y1), y2(y2) {}

    friend ostream& operator<<(ostream& os, const Hitung& g) {
        int xTengah = (g.x1 + g.x2) / 2;
        int yTengah = (g.y1 + g.y2) / 2;
        os << "Titik A: (" << g.x1 << ", " << g.y1 << ")" << endl;
        os << "Titik B: (" << g.x2 << ", " << g.y2 << ")" << endl;
        os << "Titik tengah dari garis A dan B adalah = (" << xTengah << ", " << yTengah << ")";
        return os;
    }

    friend istream& operator>>(istream& in, Hitung& i) {
        cout << "Masukkan nilai X1 dan Y1: ";
        in >> i.x1 >> i.y1;
        cout << "Masukkan nilai X2 dan Y2: ";
        in >> i.x2 >> i.y2;
        return in;
    }
};

int main() {
    Hitung htg;
    cin >> htg;
    cout << htg;
    return 0;
}


