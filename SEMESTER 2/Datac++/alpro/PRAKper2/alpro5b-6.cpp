
#include <iostream>
using namespace std;

class Max {
public:
  int max1(int n);
  int max2(int n);
private:
  int m[100];
};

int Max::max1(int n) {
  cout << "Maksimal 1" << endl;
  for (int i = 0; i < n; i++) {
    cout << "Masukkan bilangan ke-" << i + 1 << ": ";
    cin >> m[i];
    cout << endl;
  }
  int max1 = m[0];
  for (int j = 1; j < n; j++) {
    if (m[j] > max1) {
      max1 = m[j];
    }
  }
  return max1;
}

int Max::max2(int n) {
  cout << "Maksimal 2" << endl;
  for (int i = 0; i < n; i++) {
    cout << "Masukkan bilangan ke-" << i + 1 << ": ";
    cin >> m[i];
    cout << endl;
  }
  int max2 = m[0];
  for (int j = 1; j < n; j++) {
    if (m[j] > max2) {
      max2 = m[j];
    }
  }
  return max2;
}

int main() {
  Max x;
  int n;
  cout << "Masukkan jumlah bilangan: ";
  cin >> n;
  int max1 = x.max1(n);
  int max2 = x.max2(n);
  if (max1 != max2) {
    cout << "Bilangan terbesar 1: " << max1 << endl;
    cout << "Bilangan terbesar 2: " << max2 << endl;
  } else {
    cout << "Bilangan terbesar 1 dan 2 : " << max1 << endl;
  }
  return 0;
}

