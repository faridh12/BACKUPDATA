#include <iostream>
using namespace std;

class Hitung {
private:
    double a,a1,b1, b;

public:
    Hitung(double a = 0, double b = 1,double a1=0,double b1=1) : a(a), b(b),a1(a1),b1(b1) {}

    friend ostream& operator<<(ostream& os, const Hitung& g) {
        os << g.a <<"/"<<g.a1<< " + " << g.b <<"/"<<g.b1<< " = " << g.a/g.a1 + g.b/g.b1 << "\n";
        os << g.a <<"/"<<g.a1<< " - " << g.b <<"/"<<g.b1<< " = " << g.a/g.a1 - g.b/g.b1 << "\n";
        os << g.a <<"/"<<g.a1<< " * " << g.b <<"/"<<g.b1<< " = " << (g.a/g.a1) * (g.b/g.b1) << "\n";
       
        if (g.b != 0) {
            os << g.a <<"/"<<g.a1<< " / " << g.b <<"/"<<g.b1<< " = " << (g.a/g.a1) / (g.b/g.b1) << "\n";
        } else {
            os << "Error: Pembagian dengan nol tidak diperbolehkan.\n";
        }
        return os;
    }

    friend istream& operator>>(istream& in, Hitung& i) {
        cout << "Masukkan nilai a: ";
        in >> i.a>>i.a1;
        cout << "Masukkan nilai b: ";
        in >> i.b>>i.b1;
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