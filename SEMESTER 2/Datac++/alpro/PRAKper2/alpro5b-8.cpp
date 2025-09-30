
#include <iostream>
#include <string>
using namespace std;

class Toko {
public:
  string barang[5] = {"Beras", "Gula", "Minyak", "Telur", "Susu"};
  double harga[5] = {10000, 5000, 8000, 12000, 15000};
  double totalHarga = 0.0;

  void tampilkanBarang() {
    cout << "Daftar barang:" << endl;
    for (int i = 0; i < 5; i++) {
      cout << i + 1 << ". " << barang[i] << " - Rp " << harga[i] << endl;
    }
    cout << "0. Selesai belanja" << endl;
  }

  void belanja() {
    while (true) {
      tampilkanBarang();
      int pilihan;
      cout << "Masukkan pilihan barang: ";
      cin >> pilihan;

      if (pilihan == 0) break;

      if (pilihan > 0 && pilihan <= 5) {
        totalHarga += harga[pilihan - 1];
        cout << "Anda memilih " << barang[pilihan - 1] << endl;
      } else {
        cout << "Pilihan tidak valid!" << endl;
      }
    }
  }

  void bayar() {
    cout << "Total harga yang harus dibayar: Rp " << totalHarga << endl;
    cout << "Masukkan uang yang diserahkan: Rp ";
    double uang;
    cin >> uang;
    double kembalian = uang - totalHarga;
    if (kembalian >= 0) {
      cout << "Uang kembalian: Rp " << kembalian << endl;
    } else {
      cout << "Uang yang diserahkan tidak cukup!" << endl;
    }
  }
};

int main() {
  Toko x;
  cout << "Selamat datang di toko kami!" << endl;
  x.belanja();
  x.bayar();

  return 0;
}
