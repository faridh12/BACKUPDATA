#include<iostream>
using namespace std;

class hitung {
    friend ostream& operator<<(ostream&, hitung&);
    friend istream& operator>>(istream&, hitung&);
public:
    void ganjil();
    void genap();
    void genapganjil();
    int n;

private:
    
    int bil1, bil2; 
};

void hitung::ganjil() {
    int p;
    do {
        cout << "Masukkan bilangan ganjil pertama: ";
        cin >> bil1;
        cout << "Masukkan bilangan ganjil kedua: ";
        cin >> bil2;
        
        if (bil1 % 2 != 1 || bil2 % 2 != 1) {
            cout << "Kedua bilangan harus ganjil!" << endl;
            continue;
        }

        cout << endl;
        cout << "Menu Perhitungan Ganjil" << endl;
        cout << "1. Penjumlahan" << endl;
        cout << "2. Pengurangan" << endl;
        cout << "3. Pembagian" << endl;
        cout << "4. Perkalian" << endl;
        cout << "0. Selesai" << endl;
        cout << "Masukkan Pilihan anda: ";
        cin >> p;
        
        switch(p) {
            case 1:
                cout << "Hasil dari Penjumlahan Bilangan ganjil: " << bil1 + bil2 << endl;
                break;
            case 2:
                cout << "Hasil dari Pengurangan Bilangan ganjil: " << bil1 - bil2 << endl;
                break;
            case 3:
                if (bil2 != 0) {
                    cout << "Hasil dari Pembagian Bilangan ganjil: " << static_cast<double>(bil1) / bil2 << endl;
                } else {
                    cout << "Pembagian dengan nol tidak valid" << endl;
                }
                break;
            case 4:
                cout << "Hasil dari Perkalian Bilangan ganjil: " << bil1 * bil2 << endl;
                break;
            case 0:
                break;
            default:
                cout << "Pilihan tidak valid" << endl;
        }
    } while (p != 0);
}

void hitung::genap() {
    int p;
    do {
        cout << "Masukkan bilangan genap pertama: ";
        cin >> bil1;
        cout << "Masukkan bilangan genap kedua: ";
        cin >> bil2;
        
        if (bil1 % 2 != 0 || bil2 % 2 != 0) {
            cout << "Kedua bilangan harus genap!" << endl;
            continue;
        }

        cout << endl;
        cout << "Menu Perhitungan Genap" << endl;
        cout << "1. Penjumlahan" << endl;
        cout << "2. Pengurangan" << endl;
        cout << "3. Pembagian" << endl;
        cout << "4. Perkalian" << endl;
        cout << "0. Selesai" << endl;
        cout << "Masukkan Pilihan anda: ";
        cin >> p;
        
        switch(p) {
            case 1:
                cout << "Hasil dari Penjumlahan Bilangan genap: " << bil1 + bil2 << endl;
                break;
            case 2:
                cout << "Hasil dari Pengurangan Bilangan genap: " << bil1 - bil2 << endl;
                break;
            case 3:
                if (bil2 != 0) {
                    cout << "Hasil dari Pembagian Bilangan genap: " << static_cast<double>(bil1) / bil2 << endl;
                } else {
                    cout << "Pembagian dengan nol tidak valid" << endl;
                }
                break;
            case 4:
                cout << "Hasil dari Perkalian Bilangan genap: " << bil1 * bil2 << endl;
                break;
            case 0:
                break;
            default:
                cout << "Pilihan tidak valid" << endl;
        }
    } while (p != 0);
}

void hitung::genapganjil() {
    int p;
    do {
        cout << "Masukkan bilangan pertama: ";
        cin >> bil1;
        cout << "Masukkan bilangan kedua: ";
        cin >> bil2;
        
        cout << endl;
        cout << "Menu Perhitungan bebas" << endl;
        cout << "1. Penjumlahan" << endl;
        cout << "2. Pengurangan" << endl;
        cout << "3. Pembagian" << endl;
        cout << "4. Perkalian" << endl;
        cout << "0. Selesai" << endl;
        cout << "Masukkan Pilihan anda: ";
        cin >> p;
        
        switch(p) {
            case 1:
                cout << "Hasil dari Penjumlahan Bilangan: " << bil1 + bil2 << endl;
                break;
            case 2:
                cout << "Hasil dari Pengurangan Bilangan: " << bil1 - bil2 << endl;
                break;
            case 3:
                if (bil2 != 0) {
                    cout << "Hasil dari Pembagian Bilangan: " << static_cast<double>(bil1) / bil2 << endl;
                } else {
                    cout << "Pembagian dengan nol tidak valid" << endl;
                }
                break;
            case 4:
                cout << "Hasil dari Perkalian Bilangan: " << bil1 * bil2 << endl;
                break;
            case 0:
                break;
            default:
                cout << "Pilihan tidak valid" << endl;
        }
    } while (p != 0);
}

istream& operator>>(istream& in, hitung& x) {
    cout << "Program perhitungan" << endl;
    cout << "1. Ganjil" << endl;
    cout << "2. Genap" << endl;
    cout << "3. Bebas" << endl;
    cout << "0. Selesai" << endl;
    cout << "Masukkan pilihan menu: ";
    in >> x.n;
    return in;
}

ostream& operator<<(ostream& os, hitung& i) {
    switch(i.n) {
        case 1:
            i.ganjil();
            break;
        case 2:
            i.genap();
            break;
        case 3:
            i.genapganjil();
            break;
        case 0:
            cout << "Program selesai" << endl;
            break;
        default:
            cout << "Pilihan tidak valid" << endl;
    }
    return os;
}

int main() {
    hitung x;
    
    do {
        cin >> x;
        if (x.n == 0) break;
        cout << x;
    } while (true);
    
    return 0;
}