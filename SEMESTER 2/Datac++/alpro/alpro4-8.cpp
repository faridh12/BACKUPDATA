#include<iostream>
using namespace std;

class pecahuang{
    private:
    int uang;
    int pecahan[12];

    public:
    pecahuang(){
        uang =0;
        //inisiali sasi array
        pecahan[0]=100000;
        pecahan[1]=50000;
        pecahan[2]=20000;
        pecahan[3]=10000;
        pecahan[4]=5000;
        pecahan[5]=2000;
        pecahan[6]=1000;
        pecahan[7]=500;
        pecahan[8]=200;
        pecahan[9]=100;
        pecahan[10]=50;
        pecahan[11]=25;
    }

    friend istream& operator >>(istream& in, pecahuang& g){
        cout<<"masukkan jumlah uang :";
        in>>g.uang;
        return in;
    }

    friend ostream& operator <<(ostream& os, const pecahuang& f ){
        int sisa = f.uang;
        for( int i=0;i<12;i++){
            int jumlah = sisa /f.pecahan[i];
            sisa %=f.pecahan[i];
            if(jumlah >0){
                os<<jumlah<<"xRp"<<f.pecahan[i]<<endl;
            }
        }
    }


};

int main(){
    pecahuang uang;
    cin>>uang;
    cout<<uang;

    return 0;
}