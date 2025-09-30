#include <iostream>
using namespace std;

int hitungAkumulasi(int bulan, int pengunjung[]) {
    if (bulan == 0) {
        return pengunjung[0];
    }
    return pengunjung[bulan] + hitungAkumulasi(bulan - 1, pengunjung);
}

int main() {
    int pengunjung[10];  

   
    cout << "Masukkan jumlah pengunjung untuk 10 bulan terakhir:\n";
    for (int i = 0; i < 10; i++) {
        cout << "Bulan ke-" << (i + 1) << ": ";
        cin >> pengunjung[i];
    }
  
    int totalPengunjung = hitungAkumulasi(9, pengunjung);  
    cout << "Jumlah akumulasi pengunjung selama 10 bulan terakhir adalah: " << totalPengunjung << endl;

    return 0;
}
