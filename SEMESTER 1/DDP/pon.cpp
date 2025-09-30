#include <iostream> 
#include <string>
using namespace std;

// Definisi struct untuk Barang
struct Barang {
    int id;
    string nama;
    float harga;
    int jumlah;
};

// Fungsi untuk mengisi data barang  
void isiData(Barang* b, int id, string nama, float harga, int jumlah) {
    (*b).id = id; 
    (*b).nama = nama;
    (*b).harga = harga;
    (*b).jumlah = jumlah;
}

// Fungsi untuk menampilkan data barang
void tampilkanData(const Barang* b) {
    cout << "ID Barang    : " << (*b).id << endl;
    cout << "Nama Barang  : " << (*b).nama << endl;
    cout << "Harga Barang : " << (*b).harga << endl;
    cout << "Jumlah Barang: " << (*b).jumlah << endl;
}

// Fungsi untuk menghitung total harga semua barang
float hitungTotalHarga(const Barang* ptr, int jumlah) {
    return (*ptr).harga * jumlah;
}

int main() {
    int jumlahBarang;
    cout << "Masukkan jumlah barang: ";
    cin >> jumlahBarang;

    Barang* barang = new Barang[jumlahBarang];

    for (int i = 0; i < jumlahBarang; i++) {
        cout << "Masukkan data barang ke-" << i + 1 << endl;

        int id;
		int jumlah;
        string nama;
        float harga;

        cout << "ID: ";
        cin >> id;
        cout << "Nama: ";
        cin >> nama;
        cout << "Harga: ";
        cin >> harga;
        cout << "Jumlah: ";
        cin >> jumlah;

        isiData(&barang[i], id, nama, harga, jumlah);
        cout << "============================" << endl;
    }

    float totalHarga = 0;
    cout << "Data Barang:" << endl;

    for (int i = 0; i < jumlahBarang; i++) {
        tampilkanData(&barang[i]);
        cout << "============================" << endl;
        totalHarga += hitungTotalHarga(&barang[i], barang[i].jumlah);
    }

    cout << "Total harga semua barang: Rp " << totalHarga << endl;

    return 0;
}
