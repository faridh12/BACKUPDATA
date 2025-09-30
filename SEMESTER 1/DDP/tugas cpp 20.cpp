#include <iostream>
using namespace std;

int main() {
    int atas, bawah, tinggi; // sisi atas, bawah, dan tinggi trapesium
    float luas; // luas trapesium

    cout << "Masukkan sisi atas trapesium: ";
    cin >> atas;

    cout << "Masukkan sisi bawah trapesium: ";
    cin >> bawah;

    cout << "Masukkan tinggi trapesium: ";
    cin >> tinggi;

    luas = 0.5 * (atas + bawah) * tinggi;

    std::cout << "Luas trapesium adalah: " << luas << std::endl;

    return 0;
}
