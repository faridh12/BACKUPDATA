#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Alias tipe data agar lebih singkat
typedef long long LL;
typedef string Str;
typedef char Ch;

// Struct dengan nama singkat dan field yang disingkat
class DP {
    private:
    LL nik;
    Str nama;
    Str ttl;        // tempat_tgl_lahir
    Str jk;         // jenis_kelamin
    Ch gol[3];      // gol_darah
    Str almt;       // alamat
    Str rt_rw;
    Str kel;        // kelurahan/desa
    Str kec;        // kecamatan
    Str agm;        // agama
    Str status;     // status_perkawinan
    Str kerja;      // pekerjaan
    Str wni;        // kewarganegaraan
    Str berlaku;    // berlaku_hingga

    public:
    void inputdata();
};

// Fungsi input
void inputData(DP &data) {
    cout << "Masukkan NIK: ";
    cin >> data.nik;
    cin.ignore();
    cout << "Masukkan Nama: ";
    getline(cin, data.nama);
    cout << "Masukkan Tempat/Tgl Lahir: ";
    getline(cin, data.ttl);
    cout << "Masukkan Jenis Kelamin: ";
    getline(cin, data.jk);
    cout << "Masukkan Golongan Darah (A/B/AB/O): ";
    cin >> data.gol;
    cin.ignore();
    cout << "Masukkan Alamat: ";
    getline(cin, data.almt);
    cout << "Masukkan RT/RW: ";
    getline(cin, data.rt_rw);
    cout << "Masukkan Kelurahan/Desa: ";
    getline(cin, data.kel);
    cout << "Masukkan Kecamatan: ";
    getline(cin, data.kec);
    cout << "Masukkan Agama: ";
    getline(cin, data.agm);
    cout << "Masukkan Status Perkawinan: ";
    getline(cin, data.status);
    cout << "Masukkan Pekerjaan: ";
    getline(cin, data.kerja);
    cout << "Masukkan Kewarganegaraan: ";
    getline(cin, data.wni);
    cout << "Masukkan Berlaku Hingga: ";
    getline(cin, data.berlaku);
}

// Fungsi tampilkan data
void displayData(const DP &data) {
    const int lebar = 60;
    cout << setw((lebar + 18) / 2) << "KARTU TANDA PENDUDUK (KTP)" << endl;
    cout << "NIK               : " << data.nik << endl;
    cout << "Nama              : " << data.nama << endl;
    cout << "Tempat/Tgl Lahir  : " << data.ttl << endl;
    cout << "Jenis Kelamin     : " << data.jk << "    Gol Darah: " << data.gol << endl;
    cout << "Alamat            : " << data.almt << endl;
    cout << "RT/RW             : " << data.rt_rw << endl;
    cout << "Kel/Desa          : " << data.kel << endl;
    cout << "Kecamatan         : " << data.kec << endl;
    cout << "Agama             : " << data.agm << endl;
    cout << "Status Perkawinan : " << data.status << endl;
    cout << "Pekerjaan         : " << data.kerja << endl;
    cout << "Kewarganegaraan   : " << data.wni << endl;
    cout << "Berlaku Hingga    : " << data.berlaku << endl;
}

// Fungsi edit data
void editData(DP &data) {
    int pilihan;
        cout << "\n== MENU EDIT DATA KTP ==\n";
        cout << "1. Nama\n";
        cout << "2. Tempat/Tgl Lahir\n";
        cout << "3. Jenis Kelamin\n";
        cout << "4. Golongan Darah\n";
        cout << "5. Alamat\n";
        cout << "6. RT/RW\n";
        cout << "7. Kelurahan/Desa\n";
        cout << "8. Kecamatan\n";
        cout << "9. Agama\n";
        cout << "10. Status Perkawinan\n";
        cout << "11. Pekerjaan\n";
        cout << "12. Kewarganegaraan\n";
        cout << "13. Berlaku Hingga\n";
        cout << "0. Selesai Edit\n";
        cout << "Pilihan Anda: ";
        cin >> pilihan;
        cin.ignore();
    if (pilihan==0){
        return;
    } else {
        switch (pilihan) {
            case 1: cout << "Nama baru: "; getline(cin, data.nama); break;
            case 2: cout << "Tempat/Tgl Lahir baru: "; getline(cin, data.ttl); break;
            case 3: cout << "Jenis Kelamin baru: "; getline(cin, data.jk); break;
            case 4: cout << "Golongan Darah baru: "; cin >> data.gol; cin.ignore(); break;
            case 5: cout << "Alamat baru: "; getline(cin, data.almt); break;
            case 6: cout << "RT/RW baru: "; getline(cin, data.rt_rw); break;
            case 7: cout << "Kelurahan/Desa baru: "; getline(cin, data.kel); break;
            case 8: cout << "Kecamatan baru: "; getline(cin, data.kec); break;
            case 9: cout << "Agama baru: "; getline(cin, data.agm); break;
            case 10: cout << "Status Perkawinan baru: "; getline(cin, data.status); break;
            case 11: cout << "Pekerjaan baru: "; getline(cin, data.kerja); break;
            case 12: cout << "Kewarganegaraan baru: "; getline(cin, data.wni); break;
            case 13: cout << "Berlaku Hingga baru: "; getline(cin, data.berlaku); break;
            case 0: cout << "Selesai mengedit data.\n"; break;
            default: cout << "Pilihan tidak valid.\n"; break;

            cin.ignore();
            char edit;
            cout << "\nApakah Anda ingin mengedit data? (y/n): ";
            cin >> edit;

            editData()
        }
    }
}

// Main Program
int main() {
    DP data;
    cout << "Input Data KTP\n";
    inputData(data);

    cout << endl;
    displayData(data);

    editData(data, char);

    return 0;
}

