
#include <iostream>
#include <cmath>

using namespace std;

class Deret {
    friend ostream& operator<<(ostream&, Deret&);
public:
    Deret(int n);
    float hitungDeret();
private:
    int n;
    float hasil;
};

Deret::Deret(int n) {
    this->n = n;
}

float Deret::hitungDeret() {
    float jumlah = 0.0;
    for (int i = 1; i <= n; i++) {
        jumlah += 1.0 / i;
    }
    return jumlah;
}

ostream& operator<<(ostream& os, Deret& a) {
    os << "Jumlah deret = " << a.hitungDeret() << endl;
    return os;
}

int main() {
    int n;
    cout << "Masukkan nilai n: ";
    cin >> n;
    Deret x(n);
    cout << x;
    return 0;
}


