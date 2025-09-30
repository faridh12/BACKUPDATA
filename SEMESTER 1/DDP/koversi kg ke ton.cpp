#include <iostream>
using namespace std;

int main() {
    float berat;
    int pilihan;

    cout << "Pilih satuan untuk konversi:\n";
    cout << "1. Kilogram ke Ton\n";
    cout << "2. Ton ke Kilogram\n";
    cout << "Masukkan pilihan (1 atau 2): ";
    cin >> pilihan;

    switch (pilihan) {
        case 1:
            // Konversi kilogram ke ton
            cout << "Masukkan berat dalam kilogram: ";
            cin >> berat;
            if (berat >= 0) {
                cout << berat << " kilogram sama dengan " << berat / 1000 << " ton." << endl;
            } else {
                cout << "Berat tidak bisa negatif." << endl;
            }
            break;

        case 2:
            // Konversi ton ke kilogram
            cout << "Masukkan berat dalam ton: ";
            cin >> berat;
            if (berat >= 0) {
                cout << berat << " ton sama dengan " << berat * 1000 << " kilogram." << endl;
            } else {
                cout << "Berat tidak bisa negatif." << endl;
            }
            break;

        default:
            cout << "Pilihan tidak valid." << endl;
            break;
    }

    return 0;
}
