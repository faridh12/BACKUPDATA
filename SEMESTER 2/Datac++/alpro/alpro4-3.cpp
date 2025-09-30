
#include<iostream>
using namespace std;

class Nilai {
private:
    int a;
public:
    Nilai(int a = 0) : a(a) {}

    friend ostream& operator<<(ostream& os, const Nilai& g) {
        int kategori = g.a / 20;
        switch (kategori) {
            case 0:
                os << "Nilai nya E";
                break;
            case 1:
                os << "Nilai nya D";
                break;
            case 2:
                os << "Nilai nya C";
                break;
            case 3:
                os << "Nilai nya B";
                break;
            case 4:
            case 5:
                os << "Nilai nya A";
                break;
            default:
                os << "Nilai di luar batas";
                break;
        }
        return os;
    }

    friend istream& operator>>(istream& in, Nilai& i) {
        cout << "Masukkan nilai (0-100): ";
        in >> i.a;
        if (i.a < 0 || i.a > 100) {
            cout << "Nilai di luar batas. Silakan masukkan nilai antara 0-100." << endl;

        }
        return in;
    }
};

int main() {
    Nilai nil;
    cin >> nil;
    cout << nil << endl;
    return 0;
}
