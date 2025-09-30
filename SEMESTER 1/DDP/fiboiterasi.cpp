#include <iostream>
using namespace std;

int fibonacci(int n) {
    if (n <= 1) {
        return n;  // Jika n = 0 atau n = 1, langsung kembalikan n
    }

    int a = 0, b = 1, c;
    for (int i = 2; i <= n; i++) {
        c = a + b;  
        a = b;      
        b = c;      
    }
    return c;
}

int main() {
    int n;
    cout << "Masukkan angka n untuk Fibonacci ke-n: ";
    cin >> n;

    cout << "Bilangan Fibonacci ke-" << n << " adalah: " << fibonacci(n) << endl;

    return 0;
}
