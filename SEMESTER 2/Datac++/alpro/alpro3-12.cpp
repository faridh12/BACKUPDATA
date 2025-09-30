#include<iostream>
using namespace std;

class tahun{
    private:
    int thn,thn1,bln,bln1,tgl,tgl1;

    public:
    tahun(int thn,int thn1,int bln,int bln1,int tgl,int tgl1 ): thn(thn),thn1(thn1),bln(bln),bln1(bln1),tgl(tgl),tgl1(tgl1){}
    friend ostream& operator <<(ostream& os, const tahun& g){
        int hasil = (g.thn1-g.thn)*365;
        int hasil1 =(g.bln1-g.bln)*30;
        int hasil2 =(g.tgl1-g.tgl);

        os<<"selisish dari tanggal "<<g.tgl<<"-"<<g.bln<<"-"<<g.thn<<" sampai "<<g.tgl1<<"-"<<g.bln1<<"-"<<g.thn1<<" adalah ="<<hasil+hasil1+hasil2<<" Hari"<<endl;
        return os;
    }

    friend istream& operator >>(istream& in,tahun& i){
        cout<<"masukkan tanggal tahun pertama :";
        in>>i.tgl>>i.bln>>i.thn;
        cout<<"masukkan tanggal tahun kedua :";
        in>>i.tgl1>>i.bln1>>i.thn1;

        return in;
    }


};

int main(){
    tahun thn(0,0,0,0,0,0);
    cin>>thn;
    cout<<thn;

    return 0;
}
