#include <iostream>
#include <algorithm> // Untuk fungsi sort()
using namespace std;

const int MAX_MAHASISWA = 100; // Batas maksimal data

class Mahasiswa {
private:
    struct Data {
        string nim;
        string nama;
        string prodi;
        string no_telp;
    } data[MAX_MAHASISWA];
    
    int jumlah = 0; // Jumlah data saat ini

public:
    // Tambah data mahasiswa
    void tambah() {
        if (jumlah >= MAX_MAHASISWA) {
            cout << "Data penuh!\n";
            return;
        }
        
        cout << "NIM     : "; cin >> data[jumlah].nim;
        cout << "Nama    : "; cin.ignore(); getline(cin, data[jumlah].nama);
        cout << "Prodi   : "; getline(cin, data[jumlah].prodi);
        cout << "No. Telp: "; cin >> data[jumlah].no_telp;
        
        jumlah++;
        cout << "Data berhasil ditambahkan!\n\n";
    }

    // Tampilkan semua data
    void tampilkan() {
        if (jumlah == 0) {
            cout << "Belum ada data!\n";
            return;
        }
        
        cout << "\n=== Daftar Mahasiswa ===\n";
        for (int i = 0; i < jumlah; i++) {
            cout << "NIM     : " << data[i].nim << endl;
            cout << "Nama    : " << data[i].nama << endl;
            cout << "Prodi   : " << data[i].prodi << endl;
            cout << "No. Telp: " << data[i].no_telp << endl;
            cout << "-----------------------\n";
        }
    }

    // Urutkan data berdasarkan NIM (ascending/descending)
    void urutkan(bool ascending) {
        if (jumlah == 0) {
            cout << "Belum ada data untuk diurutkan!\n";
            return;
        }
        
        if (ascending) {
            sort(data, data + jumlah, [](const Data &a, const Data &b) {
                return a.nim < b.nim;
            });
            cout << "Data diurutkan (Ascending)\n";
        } else {
            sort(data, data + jumlah, [](const Data &a, const Data &b) {
                return a.nim > b.nim;
            });
            cout << "Data diurutkan (Descending)\n";
        }
    }

    // Cari data berdasarkan NIM
    void cari(const string &nimDicari) {
        for (int i = 0; i < jumlah; i++) {
            if (data[i].nim == nimDicari) {
                cout << "\nData ditemukan:\n";
                cout << "NIM     : " << data[i].nim << endl;
                cout << "Nama    : " << data[i].nama << endl;
                cout << "Prodi   : " << data[i].prodi << endl;
                cout << "No. Telp: " << data[i].no_telp << endl;
                return;
            }
        }
        cout << "NIM " << nimDicari << " tidak ditemukan!\n";
    }
};

int main() {
    Mahasiswa mhs;
    int pilihan;
    string nim;

    do {
        cout << "\n=== MENU ===" << endl;
        cout << "1. Tambah Mahasiswa" << endl;
        cout << "2. Tampilkan Semua Data" << endl;
        cout << "3. Urutkan (Ascending)" << endl;
        cout << "4. Urutkan (Descending)" << endl;
        cout << "5. Cari Berdasarkan NIM" << endl;
        cout << "6. Keluar" << endl;
        cout << "Pilihan: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1: mhs.tambah(); break;
            case 2: mhs.tampilkan(); break;
            case 3: mhs.urutkan(true); break;
            case 4: mhs.urutkan(false); break;
            case 5: 
                cout << "Masukkan NIM: ";
                cin >> nim;
                mhs.cari(nim);
                break;
            case 6: cout << "Program selesai.\n"; break;
            default: cout << "Pilihan tidak valid!\n";
        }
    } while (pilihan != 6);

    return 0;
}