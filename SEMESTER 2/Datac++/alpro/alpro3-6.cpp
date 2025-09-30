
#include <iostream>
using namespace std;

class Hitung {
private:
    int jam,jam1,menit,menit1;

public:
    Hitung(int jam,int jam1,int menit,int menit1) : jam(jam),jam1(jam1),menit(menit),menit1(menit1) {}

    friend ostream& operator<<(ostream& os, const Hitung& g) {
        os<<"berapa selisih waktu dari jam 15:45 sampai jam 22:23 ?";
        int waktuawal =g.jam *3600+ g.menit *60;
        int waktuakhir=g.jam1*3600+g.menit1*60;
        int selisih= waktuawal-waktuakhir;
        int jam = selisih / 3600;
        int menit = (selisih % 3600) / 60;
        int detikSisa = selisih % 60;
        os << jam << " jam " << menit << " menit " << detikSisa << " detik";
        return os;
    }

    friend istream& operator>>(istream& in, Hitung& i) {
        cout << "Masukkan jam dan menit awal : ";
        in >> i.jam>>i.menit;
        cout << "Masukkan jam dan menit akhir : ";
        in >> i.jam1>>i.menit1;
        return in;
    }
};

int main() {
    Hitung htg(0,0,0,0);
    cin >> htg;
    cout << htg;
    return 0;
}
