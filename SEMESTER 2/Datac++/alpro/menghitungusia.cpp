#include <iostream>
using namespace std;

struct hitungusia {
    int tahun_lahir;
    int bulan_lahir;
    int hari_lahir;
    int tahun_sekarang;
    int bulan_sekarang;
    int hari_sekarang;
    int usia_tahun;
    int usia_bulan;
    int usia_hari;
};

// Fungsi untuk menentukan jumlah hari dalam bulan tertentu
int jumlahHariDalamBulan(int bulan, int tahun) {
    if (bulan == 2) { // Februari
        // Tahun kabisat
        if ((tahun % 4 == 0 && tahun % 100 != 0) || (tahun % 400 == 0)) {
            return 29;
        } else {
            return 28;
        }
    } else if (bulan == 4 || bulan == 6 || bulan == 9 || bulan == 11) {
        return 30; // Bulan dengan 30 hari
    } else {
        return 31; // Bulan dengan 31 hari
    }
}

int main() {
    hitungusia data;

    cout << "Masukkan tahun lahir: ";
    cin >> data.tahun_lahir;
    cout << "Masukkan bulan lahir (1-12): ";
    cin >> data.bulan_lahir;
    cout << "Masukkan hari lahir (1-31): ";
    cin >> data.hari_lahir;

    cout << "Masukkan tahun sekarang: ";
    cin >> data.tahun_sekarang;
    cout << "Masukkan bulan sekarang (1-12): ";
    cin >> data.bulan_sekarang;
    cout << "Masukkan hari sekarang (1-31): ";
    cin >> data.hari_sekarang;

    // Menghitung usia tahun
    data.usia_tahun = data.tahun_sekarang - data.tahun_lahir;

    // Menghitung usia bulan dan tahun jika bulan sekarang lebih kecil dari bulan lahir
    if (data.bulan_sekarang < data.bulan_lahir || 
        (data.bulan_sekarang == data.bulan_lahir && data.hari_sekarang < data.hari_lahir)) {
        data.usia_tahun--;
        data.bulan_sekarang += 12;
    }

    // Menghitung usia bulan
    data.usia_bulan = data.bulan_sekarang - data.bulan_lahir;

    // Menghitung usia hari
    if (data.hari_sekarang < data.hari_lahir) {
        int hariDalamBulanSebelumnya = jumlahHariDalamBulan(data.bulan_sekarang - 1, data.tahun_sekarang);
        data.hari_sekarang += hariDalamBulanSebelumnya;
        data.usia_bulan--;
    }
    data.usia_hari = data.hari_sekarang - data.hari_lahir;

    // Menyesuaikan bulan jika usia bulan menjadi negatif
    if (data.usia_bulan < 0) {
        data.usia_bulan += 12;
        data.usia_tahun--;
    }

    cout << "\nUsia Anda adalah: " 
         << data.usia_tahun << " tahun, " 
         << data.usia_bulan << " bulan, " 
         << data.usia_hari << " hari." << endl;

    return 0;
}