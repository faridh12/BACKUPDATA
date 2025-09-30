#include <iostream>
using namespace std;

bool tahunKabisat(int tahun) {
    return (tahun % 4 == 0 && tahun % 100 != 0) || (tahun % 400 == 0);
}

int jumlahHari(int bulan, int tahun) {
    switch (bulan) {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            return 31;
        case 4:
        case 6:
        case 9:
        case 11:
            return 30;
        case 2:
            if (tahunKabisat(tahun)) {
                return 29;
            } else {
                return 28;
            }
        default:
            cout << "Bulan tidak valid" << endl;
            return 0;
    }
}

int main() {
    int bulan, tahun;
    cout << "Masukkan bulan (1-12): ";
    cin >> bulan;
    cout << "Masukkan tahun: ";
    cin >> tahun;
    cout << "Jumlah hari dalam bulan " << bulan << " tahun " << tahun << " adalah " << jumlahHari(bulan, tahun) << endl;
    return 0;
