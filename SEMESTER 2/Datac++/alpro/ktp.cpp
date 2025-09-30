#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

typedef long long LL;
typedef string Str;
typedef char Ch;

class KTP {
private:
    LL nik;
    Str nama;
    Str ttl;
    Str jk;
    Ch gol[3];
    Str almt;
    Str rt_rw;
    Str kel;
    Str kec;
    Str agm;
    Str status;
    Str kerja;
    Str wni;
    Str berlaku;

public:
    void inputData();
    void displayData() const;
    LL getNIK() const { return nik; }
    Str getNama() const { return nama; }
    void inputkelamin();
    void inputagama();
    void inputwni();
};

// [Implementasi method KTP sama seperti sebelumnya...]

// Linear Search berdasarkan NIK
int linearSearchByNIK(const KTP ktp[], int n, LL target) {
    for (int i = 0; i < n; i++) {
        if (ktp[i].getNIK() == target) {
            return i; // Return index jika ditemukan
        }
    }
    return -1; // Return -1 jika tidak ditemukan
}

// Linear Search berdasarkan Nama
int linearSearchByNama(const KTP ktp[], int n, const string& target) {
    for (int i = 0; i < n; i++) {
        if (ktp[i].getNama() == target) {
            return i;
        }
    }
    return -1;
}

// Binary Search (harus diurutkan terlebih dahulu)
int binarySearch(const KTP ktp[], int n, LL target) {
    int left = 0;
    int right = n - 1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        if (ktp[mid].getNIK() == target) {
            return mid;
        }
        
        if (ktp[mid].getNIK() < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    
    return -1;
}

void searchMenu(const KTP ktp[], int n) {
    int choice;
    cout << "\n=== MENU PENCARIAN ===";
    cout << "\n1. Cari berdasarkan NIK (Linear Search)";
    cout << "\n2. Cari berdasarkan Nama (Linear Search)";
    cout << "\n3. Cari berdasarkan NIK (Binary Search)";
    cout << "\nPilihan: ";
    cin >> choice;
    cin.ignore();

    switch(choice) {
        case 1: {
            LL targetNIK;
            cout << "Masukkan NIK yang dicari: ";
            cin >> targetNIK;
            int result = linearSearchByNIK(ktp, n, targetNIK);
            if (result != -1) {
                cout << "\nData ditemukan:\n";
                ktp[result].displayData();
            } else {
                cout << "Data tidak ditemukan.\n";
            }
            break;
        }
        case 2: {
            string targetNama;
            cout << "Masukkan Nama yang dicari: ";
            getline(cin, targetNama);
            int result = linearSearchByNama(ktp, n, targetNama);
            if (result != -1) {
                cout << "\nData ditemukan:\n";
                ktp[result].displayData();
            } else {
                cout << "Data tidak ditemukan.\n";
            }
            break;
        }
        case 3: {
            LL targetNIK;
            cout << "Masukkan NIK yang dicari: ";
            cin >> targetNIK;
            int result = binarySearch(ktp, n, targetNIK);
            if (result != -1) {
                cout << "\nData ditemukan:\n";
                ktp[result].displayData();
            } else {
                cout << "Data tidak ditemukan.\n";
            }
            break;
        }
        default:
            cout << "Pilihan tidak valid!\n";
    }
}

// [Implementasi bubbleSort dan main tetap sama...]

int main() {
    const int MAX_DATA = 3;
    KTP dataKTP[MAX_DATA];
    
    // Input data
    cout << "=== INPUT DATA KTP ===\n";
    for (int i = 0; i < MAX_DATA; i++) {
        cout << "\nData ke-" << i+1 << endl;
        dataKTP[i].inputData();
    }
    
    // Sorting data
    bubbleSort(dataKTP, MAX_DATA);
    
    // Menampilkan data setelah diurutkan
    cout << "\n=== DATA KTP SETELAH DIURUTKAN ===";
    for (int i = 0; i < MAX_DATA; i++) {
        dataKTP[i].displayData();
    }
    
    // Menu pencarian
    char search;
    cout << "\nCari data? (y/n): ";
    cin >> search;
    cin.ignore();
    
    if (search == 'y' || search == 'Y') {
        searchMenu(dataKTP, MAX_DATA);
    }
    
    return 0;
}