#include <iostream>
using namespace std;

const int MAX_BARIS = 100;
const int MAX_KOLOM = 100;

void cetakArray(int arr[MAX_BARIS][MAX_KOLOM], int baris, int kolom) {
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

void penjumlahan(int arr1[MAX_BARIS][MAX_KOLOM], int arr2[MAX_BARIS][MAX_KOLOM], int baris, int kolom) {
    int hasil[MAX_BARIS][MAX_KOLOM];
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            hasil[i][j] = arr1[i][j] + arr2[i][j];
        }
    }
    cout << "Hasil Penjumlahan:" << endl;
    cetakArray(hasil, baris, kolom);
}

void pengurangan(int arr1[MAX_BARIS][MAX_KOLOM], int arr2[MAX_BARIS][MAX_KOLOM], int baris, int kolom) {
    int hasil[MAX_BARIS][MAX_KOLOM];
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            hasil[i][j] = arr1[i][j] - arr2[i][j];
        }
    }
    cout << "Hasil Pengurangan:" << endl;
    cetakArray(hasil, baris, kolom);
}

void perkalian(int arr1[MAX_BARIS][MAX_KOLOM], int arr2[MAX_BARIS][MAX_KOLOM], int baris1, int kolom1, int baris2, int kolom2) {
    int hasil[MAX_BARIS][MAX_KOLOM];
    for (int i = 0; i < baris1; i++) {
        for (int j = 0; j < kolom2; j++) {
            hasil[i][j] = 0;
            for (int k = 0; k < kolom1; k++) {
                hasil[i][j] += arr1[i][k] * arr2[k][j];
            }
        }
    }
    cout << "Hasil Perkalian:" << endl;
    cetakArray(hasil, baris1, kolom2);
}

void pembagian(int arr1[MAX_BARIS][MAX_KOLOM], int arr2[MAX_BARIS][MAX_KOLOM], int baris, int kolom) {
    int hasil[MAX_BARIS][MAX_KOLOM];
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            if (arr2[i][j] != 0) {
                hasil[i][j] = arr1[i][j] / arr2[i][j];
            } else {
                cout << "Pembagian oleh nol!" << endl;
                return;
            }
        }
    }
    cout << "Hasil Pembagian:" << endl;
    cetakArray(hasil, baris, kolom);
}

int main() {
    int pilihan;
    int baris1, kolom1, baris2, kolom2;
    int arr1[MAX_BARIS][MAX_KOLOM], arr2[MAX_BARIS][MAX_KOLOM];

cout << "Menu Operasi Array 2 Dimensi" << endl;
    cout << "1. Penjumlahan" << endl;
    cout << "2. Pengurangan" << endl;
    cout << "3. Perkalian" << endl;
    cout << "4. Pembagian" << endl;
    cout << "Masukkan pilihan: ";
    cin >> pilihan;

    if (pilihan >= 1 && pilihan <= 4) {
        cout << "Masukkan ukuran array 1 (baris dan kolom): ";
        cin >> baris1 >> kolom1;
        cout << "Masukkan elemen array 1:" << endl;
        for (int i = 0; i < baris1; i++) {
            for (int j = 0; j < kolom1; j++) {
                cin >> arr1[i][j];
            }
        }
}
}
