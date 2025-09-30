#include <iostream>
using namespace std;

int main() {
    // Membuat array untuk menampung 10 karakter
    char arrayKarakter[10] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j'};
    
    // Membaca input dari pengguna
    char karakterCari;
    cout << "Masukkan karakter yang ingin dicari: ";
    cin >> karakterCari;
    
    // Melakukan pencarian karakter dalam array
    bool ditemukan = false;
    for (int i = 0; i < 10; i++) {
        if (arrayKarakter[i] == karakterCari) {
            cout << "Karakter ditemukan pada index ke-" << i << endl;
            ditemukan = true;
            break;
        }
    }
    
    // Jika karakter tidak ditemukan
    if (!ditemukan) {
        cout << "Karakter tidak ditemukan" << endl;
    }

    return 0;
}
