#include <iostream>
#include <fstream>
#include <string>
using namespace std;

const int MAKS = 100;

struct Buku {
    int nomor;
    string judul;
    string penulis;
    int stok;
};

Buku daftarBuku[MAKS];
int jumlahBuku = 0;

// Fungsi untuk menyimpan data ke file
void simpanKeFile() {
    ofstream file("data_buku.txt");
    for (int i = 0; i < jumlahBuku; i++) {
        file <<"Nomor Buku :"<< daftarBuku[i].nomor << endl;
        file <<"Judul Buku :"<< daftarBuku[i].judul << endl;
        file <<"Penulis Buku :"<< daftarBuku[i].penulis << endl;
        file <<"Stok Buku :"<< daftarBuku[i].stok << endl;
    }
    file.close();
}

// Fungsi untuk membaca data dari file
void bacaData() {
    ifstream file("data_buku.txt");
    jumlahBuku = 0;
    while (file >> daftarBuku[jumlahBuku].nomor) {
        file.ignore();
        getline(file, daftarBuku[jumlahBuku].judul);
        getline(file, daftarBuku[jumlahBuku].penulis);
        file >> daftarBuku[jumlahBuku].stok;
        jumlahBuku++;
    }
    file.close();
}

// Fungsi input data manual dari user
void inputManual() {
    int banyak;
    cout << "Berapa banyak data buku yang ingin dimasukkan: ";
    cin >> banyak;
    cin.ignore();

    for (int i = 0; i < banyak; i++) {
        cout << "\nData buku ke-" << (i + 1) << ":\n";
        daftarBuku[jumlahBuku].nomor = jumlahBuku + 1;
        cout << "Judul: ";
        getline(cin, daftarBuku[jumlahBuku].judul);
        cout << "Penulis: ";
        getline(cin, daftarBuku[jumlahBuku].penulis);
        cout << "Stok: ";
        cin >> daftarBuku[jumlahBuku].stok;
        cin.ignore();
        jumlahBuku++;
    }

    simpanKeFile(); // langsung simpan ke file
}

// Fungsi untuk mencari buku berdasarkan penulis
void cariPenulis(string nama) {
    ofstream simpan("hasil_cari_penulis.txt");
    bool ditemukan = false;
    for (int i = 0; i < jumlahBuku; i++) {
        if (daftarBuku[i].penulis == nama) {
            cout << "Judul: " << daftarBuku[i].judul << ", Stok: " << daftarBuku[i].stok << endl;
            simpan <<"Nomor Buku :"<< daftarBuku[i].nomor << "\n" << "Judul Buku :"<<daftarBuku[i].judul << "\n"
                   <<"Penulis Buku :"<< daftarBuku[i].penulis << "\n" <<"Stok Buku :"<< daftarBuku[i].stok << "\n";
            ditemukan = true;
        }
    }
    if (!ditemukan)
        cout << "Penulis tidak ditemukan.\n";
    simpan.close();
}

// Fungsi untuk mencari buku berdasarkan judul
void cariJudul(string judul) {
    ofstream simpan("hasil_cari_judul.txt");
    bool ditemukan = false;
    for (int i = 0; i < jumlahBuku; i++) {
        if (daftarBuku[i].judul == judul) {
            cout << "Penulis: " << daftarBuku[i].penulis << ", Stok: " << daftarBuku[i].stok << endl;
            simpan <<"Nomor Buku :"<< daftarBuku[i].nomor << "\n" << "Judul Buku :"<<daftarBuku[i].judul << "\n"
                    <<"Penulis Buku :"<< daftarBuku[i].penulis << "\n" <<"Stok Buku :"<< daftarBuku[i].stok << "\n";
            ditemukan = true;
        }
    }
    if (!ditemukan)
        cout << "Judul tidak ditemukan.\n";
    simpan.close();
}

// Fungsi untuk menampilkan buku dengan stok < 5
void tampilStokKurang() {
    bool ada = false;
    for (int i = 0; i < jumlahBuku; i++) {
        if (daftarBuku[i].stok < 5) {
            cout << daftarBuku[i].judul << " (" << daftarBuku[i].stok << ")\n";
            ada = true;
        }
    }
    if (!ada)
        cout << "Tidak ada buku dengan stok kurang dari 5.\n";
}

// Fungsi untuk mencari buku dengan stok terbanyak
void cariStokMaks() {
    if (jumlahBuku == 0) return;
    int maks = daftarBuku[0].stok;
    int indeks = 0;
    for (int i = 1; i < jumlahBuku; i++) {
        if (daftarBuku[i].stok > maks) {
            maks = daftarBuku[i].stok;
            indeks = i;
        }
    }
    cout << "Buku dengan stok terbanyak:\n";
    cout << daftarBuku[indeks].judul << " oleh " << daftarBuku[indeks].penulis << " (" << maks << ")\n";
}

// Fungsi untuk mengurutkan buku A-Z
void urutAZ() {
    for (int i = 0; i < jumlahBuku - 1; i++) {
        for (int j = 0; j < jumlahBuku - i - 1; j++) {
            if (daftarBuku[j].judul > daftarBuku[j + 1].judul) {
                swap(daftarBuku[j], daftarBuku[j + 1]);
            }
        }
    }
    cout << "Buku berhasil diurutkan A-Z\n";
}

// Fungsi untuk mengurutkan buku Z-A
void urutZA() {
    for (int i = 0; i < jumlahBuku - 1; i++) {
        for (int j = 0; j < jumlahBuku - i - 1; j++) {
            if (daftarBuku[j].judul < daftarBuku[j + 1].judul) {
                swap(daftarBuku[j], daftarBuku[j + 1]);
            }
        }
    }
    cout << "Buku berhasil diurutkan Z-A\n";
}

// Fungsi untuk menampilkan semua buku
void tampilSemua() {
    for (int i = 0; i < jumlahBuku; i++) {
        cout << i+1 << ". " << daftarBuku[i].judul << " oleh " << daftarBuku[i].penulis
             << " (Stok: " << daftarBuku[i].stok << ")\n";
    }
}

int main() {
    // Tambahan: input data dari user
    inputManual();

    // Lanjut baca dari file
    bacaData();

    int pilihan;
    string input;

    do {
        cout << "\n===== INVENTARIS PERPUSTAKAAN =====\n";
        cout << "1. Cari buku berdasarkan penulis\n";
        cout << "2. Cari buku berdasarkan judul\n";
        cout << "3. Tampilkan buku dengan stok < 5\n";
        cout << "4. Tampilkan buku dengan stok terbanyak\n";
        cout << "5. Urutkan buku A-Z\n";
        cout << "6. Urutkan buku Z-A\n";
        cout << "7. Tampilkan semua buku\n";
        cout << "8. Keluar\n";
        cout << "Pilihan Anda: ";
        cin >> pilihan;
        cin.ignore();

        switch (pilihan) {
            case 1:
                cout << "Masukkan nama penulis: ";
                getline(cin, input);
                cariPenulis(input);
                break;
            case 2:
                cout << "Masukkan judul buku: ";
                getline(cin, input);
                cariJudul(input);
                break;
            case 3:
                tampilStokKurang();
                break;
            case 4:
                cariStokMaks();
                break;
            case 5:
                urutAZ();
                break;
            case 6:
                urutZA();
                break;
            case 7:
                tampilSemua();
                break;
            case 8:
                cout << "Program selesai.\n";
                break;
            default:
                cout << "Pilihan tidak valid.\n";
        }
    } while (pilihan != 8);
    
    return 0;
}