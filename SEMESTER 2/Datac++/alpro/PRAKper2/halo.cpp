#include <iostream>
using namespace std;

int TotalPasien(int N) {
    if (N == 0) {
        return 0;
    } else if (N == 1) {
        return 2;
    } else if (N == 2) {
        return 6;    // 2 + 4
    } else if (N == 3) {
        return 14;   // 2 + 4 + 8
    } else {
        return TotalPasien(N-1) + 2 * (TotalPasien(N-1) - TotalPasien(N-2));
    }
}

int main() {
    int N;
    cout << "Masukkan periode tiga hari ke-N: ";
    cin >> N;
    cout << "Total pasien positif COVID-19 setelah " << N*3 << " hari adalah: " << TotalPasien(N) << endl;
    return 0;
}