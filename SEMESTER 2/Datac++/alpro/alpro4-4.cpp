
#include <iostream>
#include <string>
using namespace std;

class Bilangan {
private:
    string nilai;
public:
    Bilangan(string nilai) : nilai(nilai) {}

    friend ostream& operator<<(ostream& os, const Bilangan& bilangan) {
        if (bilangan.nilai.find('.') != string::npos) {
            os << "Bilangan real";
        } else {
            os << "Bilangan bulat";
        }
        return os;
    }

    friend istream& operator>>(istream& in, Bilangan& bilangan) {
        cout << "Masukkan bilangan: ";
        in >> bilangan.nilai;
        return in;
    }
};

int main() {
    Bilangan bilangan("");
    cin >> bilangan;
    cout << bilangan << endl;
    return 0;
}
