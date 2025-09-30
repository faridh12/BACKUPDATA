#include <iostream>
using namespace std;

int ord(char c) {
    return (int)c;
}

void cekKarakter(char c) {
    int kodeAscii = ord(c);
    if (kodeAscii >= 48 && kodeAscii <= 57) {
        cout << "Digit" << endl;
    } else if (kodeAscii >= 65 && kodeAscii <= 90) {
        cout << "Huruf Besar" << endl;
    } else if (kodeAscii >= 97 && kodeAscii <= 122) {
        cout << "Huruf Kecil" << endl;
    } else {
        cout << "Karakter lain" << endl;
    }
}

int main() {
    char c;
    cout << "Masukkan karakter: ";
    cin >> c;
    cekKarakter(c);
    return 0;
}
