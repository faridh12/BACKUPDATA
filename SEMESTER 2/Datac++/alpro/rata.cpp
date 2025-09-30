#include <iostream>
using namespace std;

// Fungsi akar kuadrat manual (Newton-Raphson)
double akar(double x) {
    double est = x;
    double eps = 1e-6;
    while (abs(est * est - x) > eps) {
        est = (est + x / est) / 2.0;
    }
    return est;
}

// Fungsi untuk menghitung rata-rata
double rata(double d[], int n) {
    double sum = 0;
    for (int i = 0; i < n; i++) {
        sum += d[i];
    }
    return sum / n;
}

// Fungsi untuk menghitung standar deviasi
double deviasi(double d[], int n, double r) {
    double sum = 0;
    for (int i = 0; i < n; i++) {
        sum += (d[i] - r) * (d[i] - r);
    }
    return akar(sum / (n - 1));
}

int main() {
    int n;
    cout << "Masukkan jumlah data: ";
    cin >> n;
    double d[n];
    for (int i = 0; i < n; i++) {
        cout << "Data ke-" << i + 1 << ": ";
        cin >> d[i];
    }
    double r = rata(d, n);
    double dev = deviasi(d, n, r);
    cout << "Rata-rata: " << r << endl;
    cout << "Standar Deviasi: " << dev << endl;
    return 0;
}
