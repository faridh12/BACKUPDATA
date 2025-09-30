#include <iostream>
using namespace std;

class Hitung {
private:
    int a, b;

public:
    Hitung(int a = 0, int b = 1) : a(a), b(b) {}

    friend ostream& operator<<(ostream& os, const Hitung& g) {
        os << g.a << " + " << g.b << " = " << g.a + g.b << "\n";
        os << g.a << " - " << g.b << " = " << g.a - g.b << "\n";
        os << g.a << " * " << g.b << " = " << g.a * g.b << "\n";
        if (g.b != 0) {
            os << g.a << " / " << g.b << " = " << (double)g.a / g.b << "\n";
        } else {
            os << "Error: Pembagian dengan nol tidak diperbolehkan.\n";
        }
        return os;
    }

    friend istream& operator>>(istream& in, Hitung& i) {
        cout << "Masukkan nilai a: ";
        in >> i.a;
        cout << "Masukkan nilai b: ";
        in >> i.b;
        if (!in) {
            cout << "Error: Input tidak valid.\n";
            in.clear();
            in.ignore(10000, '\n');
        }
        return in;
    }
};

int main() {
    Hitung tung;
    cin >> tung;
    cout << tung;
    return 0;
}