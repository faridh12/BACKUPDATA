#include <iostream>
using namespace std;

int main() {
  int n;
  int t;
  int angka[100];

  cout << "Masukkan waktu: ";
  cin >> t;
  cout << "Masukkan jumlah array: ";
  cin >> n;

  for (int i = 0; i < n; i++) {
    cout << "Masukkan angka ke " << i + 1 << " : ";
    cin >> angka[i];
  }

  int sum = 1;
  for (int j = 0; j < n; j++) {
    if (angka[j] - angka[j - 1] >= t) {
      sum++;
    }else {
        sum=1;
    }
}

  cout << "banyaknya karakter yang muncul dengan batas detik " << t << " adalah: " << sum << endl;

  return 0;
}
