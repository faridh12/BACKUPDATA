
#include <iostream>
using namespace std;

class Uang {
private:
    int jumlah;

public:
    Uang(int jumlah = 0) : jumlah(jumlah) {}

    friend ostream& operator<<(ostream& os, const Uang& uang) {
        int pecahan[] = {100000, 50000, 20000, 10000, 5000, 1000, 500, 200, 100, 50, 25};
        string namaPecahan[] = {"Seratus Ribu", "Lima Puluh Ribu", "Dua Puluh Ribu", "Sepuluh Ribu", "Lima Ribu", "Seribu", "Lima Ratus", "Dua Ratus", "Seratus", "Lima Puluh", "Dua Puluh Lima"};
        int sisa = uang.jumlah;
        for (int i = 0; i < 11; i++) {
            int jumlahPecahan = sisa / pecahan[i];
            if (jumlahPecahan > 0) {
                os << jumlahPecahan << " x " << namaPecahan[i] << endl;
                sisa %= pecahan[i];
            }
        }
        return os;
    }

    friend istream& operator>>(istream& in, Uang& uang) {
        cout << "Masukkan jumlah uang: ";
        in >> uang.jumlah;
        return in;
    }
};

int main() {
    Uang uang;
    cin >> uang;
    cout << uang;
    return 0;
}
