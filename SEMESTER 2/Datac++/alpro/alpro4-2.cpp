#include <iostream>
#include <cmath>
using namespace std;
    class showImajiner {
    public:
    double a;
    double b;
    hasilImajiner(double real, double imag) {
        a = real;
        b = imaginer;
}
    friend ostream& operator<<(ostream& out, const hasilImajiner& hasil) {
        out << hasil.a << " + " << hasil.b << "i dan "<< hasil.a << " - " << hasil.b << "i";
        return out;
}
};
int main() {
    int A, B, C;
    cout << "Masukkan A, B, C: ";
    cin >> A >> B >> C;
    if (A == 0) {
        cout << "Bukan persamaan kuadrat" << endl;
    }
    return 0;
}
