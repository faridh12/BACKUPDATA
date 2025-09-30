#include<iostream>
#include<cmath>
using namespace std;

class hitung {
    private:
    int jam,menit,detik;

    public:
    hitung (int jam,int menit,int detik):jam(jam),menit(menit),detik(detik){}
    friend ostream& operator <<(ostream& os, const hitung& g){
        int hasil = g.jam * 3600 + g.menit*60 + g.detik;
        os<<" hasil dari"<<g.jam<<" jam"<<g.menit<<"menit"<<g.detik<<"detik adalah = "<<hasil<<" Detik";

        return os;
    }

    friend istream& operator >>(istream& in,hitung& i){
        cout<<" masukkan jam, menit, detik :";
        in>>i.jam>>i.menit>>i.detik;


        return in;
    }
};

int main(){

    hitung hg(0,0,0);

    cin>>hg;
    cout<<hg;
    return 0;
}

