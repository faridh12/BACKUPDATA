#include <iostream>
using namespace std;

class Biner {
private:
    int nilai;

public:
    friend istream& operator>>(istream& in, Biner& biner) {
        string input;
        cout << "Masukkan bilangan biner 4 digit: ";
        in >> input;
        for (char c : input) {
            if (c != '0' && c != '1' || input.length() != 4) {
                cout << "Input harus bilangan biner 4 digit (0 atau 1)." << endl;
                exit(1);
            }
        }
        biner.nilai = stoi(input, 0, 2);
        return in;
    }

    friend ostream& operator<<(ostream& os, const Biner& biner) {
        os << biner.nilai;
        return os;
    }
};

int main() {
    Biner biner;
    cin >> biner;
    cout << "Nilai desimal: " << biner << endl;
    return 0;
}
