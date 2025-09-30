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
void perkalian(int arr1[MAX_BARIS][MAX_KOLOM], int arr2[MAX_BARIS][MAX_KOLOM], int baris, int kolom) {
    int hasil[MAX_BARIS][MAX_KOLOM];
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            hasil[i][j] = arr1[i][j] * arr2[i][j];
        }
    }
    cout << "Hasil Perkalian:" << endl;
    cetakArray(hasil, baris, kolom);
}
void pembagian(int arr1[MAX_BARIS][MAX_KOLOM], int arr2[MAX_BARIS][MAX_KOLOM], int baris, int kolom) {
    int hasil[MAX_BARIS][MAX_KOLOM];
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            hasil[i][j] = arr1[i][j] / arr2[i][j];
        }
    }
    cout << "Hasil Pembagian:" << endl;
    cetakArray(hasil, baris, kolom);
}

int main() {
    int pilihan;
    int baris, kolom;
    int arr1[MAX_BARIS][MAX_KOLOM], arr2[MAX_BARIS][MAX_KOLOM];

    cout << "Menu Operasi Array 2 Dimensi" << endl;
    cout << "1. Penjumlahan" << endl;
    cout << "2. Pengurangan" << endl;
    cout << "3. Perkalian" << endl;
    cout << "4. Pembagian" << endl;
    cout << "Masukkan pilihan: ";
    cin >> pilihan;

    if (pilihan == 1 || pilihan == 2|| pilihan == 3|| pilihan == 4) {
        cout << "Masukkan ukuran array baris : ";
        cin >> baris ;
        cout << "Masukkan ukuran array kolom : ";
        cin >> kolom;

        cout << "Masukkan elemen array 1:" << endl;
        for (int i = 0; i < baris; i++) {
            for (int j = 0; j < kolom; j++) {
            	cout<<"A["<<i<<"]["<<j<<"] :";
            	
                cin >> arr1[i][j];
            }
            cout<<endl;
        }

        cout << "Masukkan elemen array 2:" << endl;
        for (int i = 0; i < baris; i++) {
            for (int j = 0; j < kolom; j++) {
            	cout<<"A["<<i<<"]["<<j<<"] :";
                cin >> arr2[i][j];
            }
            cout<<endl;
        }

        if (pilihan == 1) {
            penjumlahan(arr1, arr2, baris, kolom);
        } else if (pilihan == 2) {
            pengurangan(arr1, arr2, baris, kolom);
        }else if( pilihan == 3){
        	perkalian(arr1, arr2, baris, kolom);
		}else if(pilihan ==4){
			pembagian(arr1, arr2, baris, kolom);
		}
    } else {
        cout << "Pilihan tidak valid!" << endl;
    }

    return 0;
}

