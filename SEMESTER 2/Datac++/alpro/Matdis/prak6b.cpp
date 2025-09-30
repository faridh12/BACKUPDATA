#include <iostream>
using namespace std;

// Fungsi untuk menghitung FPB menggunakan algoritma Euclidean
int hitungFPB(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Fungsi untuk menghitung KPK menggunakan FPB
int hitungKPK(int a, int b) {
    return (a * b) / hitungFPB(a, b);
}

int main() {
    // Membersihkan layar secara portable
    system("cls || clear");
    
    int a, b;
    int p;
    
    cout << "Pilih operasi:\n";
    cout << "1. Menentukan KPK\n";
    cout << "2. Menentukan FPB\n";
    cout << "3. Exit\n";
    cout << "Masukkan pilihan: ";
    cin >> p;
    
    switch (p) {
        case 1: {
            cout << "\nMenghitung KPK\n";
            cout << "Masukkan bilangan pertama: ";
            cin >> a;
            cout << "Masukkan bilangan kedua: ";
            cin >> b;
            
            int kpk = hitungKPK(a, b);
            
            cout << "\nHasil:\n";
            cout << "Bilangan pertama: " << a << endl;
            cout << "Bilangan kedua: " << b << endl;
            cout << "KPK: " << kpk << endl;
            break;
        }
        
        case 2: {
            cout << "\nMenghitung FPB\n";
            cout << "Masukkan bilangan pertama: ";
            cin >> a;
            cout << "Masukkan bilangan kedua: ";
            cin >> b;
            
            int fpb = hitungFPB(a, b);
            
            cout << "\nHasil:\n";
            cout << "Bilangan pertama: " << a << endl;
            cout << "Bilangan kedua: " << b << endl;
            cout << "FPB: " << fpb << endl;
            break;
        }
        
        case 3:
            cout << "\nProgram selesai.\n";
            break;
            
        default:
            cout << "\nPilihan tidak valid!\n";
    }
    
    // Menunggu input sebelum keluar (portable)
    cout << "\nTekan enter untuk keluar...";
    cin.ignore();
    cin.get();
    
    return 0;
}