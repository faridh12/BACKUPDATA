
#include <iostream>
using namespace std;

class Hitung {
private:
    int detik;

public:
    Hitung(int detik = 0) : detik(detik) {}

    friend ostream& operator<<(ostream& os, const Hitung& g) {
        int jam = g.detik / 3600;
        int menit = (g.detik % 3600) / 60;
        int detikSisa = g.detik % 60;
        os << jam << " jam " << menit << " menit " << detikSisa << " detik";
        return os;
    }

    friend istream& operator>>(istream& in, Hitung& i) {
        cout << "Masukkan detik: ";
        in >> i.detik;
        return in;
    }
};

int main() {
    Hitung htg;
    cin >> htg;
    cout << htg;
    return 0;
}
