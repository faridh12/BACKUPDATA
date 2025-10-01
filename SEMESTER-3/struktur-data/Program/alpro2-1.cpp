#include<iostream>
using namespace std;

class waktu {
    private:
    int jam,menit;
    float detik;

    public:
    waktu(int jam,int menit,float detik):jam(jam),menit(menit),detik(detik){}
    friend ostream& operator <<(ostream& os,const waktu& g){
        os<<g.jam<<" jam : "<<g.menit<<" menit : "<<g.detik<<" detik \n";
        return os;
    }

    friend istream& operator >>(istream& in,waktu& i){
        in >> i.jam;
        in>>i.menit;
        in>>i.detik;
        return in;
    }



};

int main (){
    waktu wkt(0,0,0);
    cin>>wkt;
    cout<<wkt;

    return 0;
}