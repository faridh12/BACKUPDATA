#include <iostream>
#include <fstream>
#include <string>

using namespace std;

struct Pengunjung {
    string nama;
    string ktp;
    string email;	
    string telp;
    string domisili;
    string nomorTiket;
};

int totalTiket = 1000;
int tiketTerjual = 0;

void daftarPengunjung() {
    int jumlah;
    cout << "Masukkan jumlah pengunjung: ";
    cin >> jumlah;
    cin.ignore(); 

    Pengunjung pengunjung[jumlah];
    ofstream file("datacandi.txt", ios::app);

    for (int i = 0; i < jumlah; i++) {
        cout << "===== Pengunjung Ke " << i + 1 << " =====" << endl;

        cout << "Masukkan nama: ";
        getline(cin, pengunjung[i].nama);

        cout << "No KTP/NIK: ";
        getline(cin, pengunjung[i].ktp);

        cout << "Alamat email: ";
        getline(cin, pengunjung[i].email);
		cout << "No Telp: ";
        getline(cin, pengunjung[i].telp);

        cout << "Alamat domisili: ";
        getline(cin, pengunjung[i].domisili);

        cout << "Nomor Tiket: ";
        getline(cin, pengunjung[i].nomorTiket);

        file << "===== Pengunjung Ke " << i + 1 << " =====" << endl;
        file << "||Nama             : " << pengunjung[i].nama << endl;
        file << "||No KTP/NIK       : " << pengunjung[i].ktp << endl;
        file << "||Email            : " << pengunjung[i].email << endl;
        file << "||No Telp          : " << pengunjung[i].telp << endl;
        file << "||Alamat domisili  : " << pengunjung[i].domisili << endl;
        file << "||Nomor Tiket      : " << pengunjung[i].nomorTiket << endl;
        file << "===============================" << endl;
    }

    tiketTerjual += jumlah;
    file.close();
    cout << "Data pengunjung berhasil disimpan." << endl;
    cout << "Press any key to continue . . .";
    cin.get();
}

void tampilkanDataPengunjung() {
    ifstream file("dataPengunjungCandiBorobudur.txt");
    if (!file) {
        cout << "Data pengunjung belum tersedia." << endl;
    } else {
        string line;
        while (getline(file, line)) {
            cout << line << endl;
        }
        cout << "===============================\n";
        cout << "Press any key to continue . . ." << endl;
    }
    file.close();
    cin.get();
}

int hitungJumlahPengunjung() {
    return tiketTerjual;
}

void tampilkanInfoTiket() {
    int tiketTersedia = totalTiket - tiketTerjual;

    cout << "===== Informasi Tiket =====" << endl;
    cout << "Total tiket yang tersedia : " << totalTiket << endl;
    cout << "Tiket yang telah terjual   : " << tiketTerjual << endl;
    cout << "Tiket yang tersedia       : " << tiketTersedia << endl;
    cout << "Press any key to continue . . .";
    cin.get();
}

int main() {
    int pilihan;

    do {
        cout << "|||||||||||||||||||||||||||||||||||||||||||||||||" << endl;
        cout << "||\tPENDATAAN PENGUNJUNG CANDI BOROBUDUR\t||" << endl;
        cout << "||\t\t\t\t\t\t||" << endl;
        cout << "||\t\t\t\t\t\t||" << endl;
        cout << "||\t1. Daftar Pengunjung\t\t\t||" << endl;
        cout << "||\t2. Tampilkan Data Pengunjung\t\t||" << endl;
        cout << "||\t3. Informasi Tiket\t\t\t||" << endl;
        cout << "||\t4. Keluar\t\t\t\t||" << endl;
        cout << "|||||||||||||||||||||||||||||||||||||||||||||||||" << endl;
		cout << "\t\tMasukkan pilihan: ";
        
        cin >> pilihan;
        cin.ignore();

        switch (pilihan) {
            case 1:
                daftarPengunjung();
                break;
            case 2:
                tampilkanDataPengunjung();
                break;
            case 3:
                tampilkanInfoTiket();
                break;
            case 4:
                cout << "Keluar dari program." << endl;
                break;
            default:
                cout << "Pilihan tidak valid." << endl;
        }
    } while (pilihan != 4);

  return 0;
}

