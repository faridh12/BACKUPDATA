#include<iostream>
#include<cmath>
using namespace std;

class hitung{
    private:
    int r;
    double phi=3.14;

    public:
    hitung(int r,double phi):r(r),phi(phi){}
    friend ostream& operator <<(ostream& os,const hitung& g){

        double hasil =4/3*(3.14*pow(g.r,3));
        os<<"isi bola dengan jari jari "<<g.r<<" adalah = "<<hasil<<endl;

        return os;
    }

    friend istream& operator >>(istream& in ,hitung& i){
        cout<<"masukkan jari jari :";
        in>>i.r;

        in.clear();
        in.ignore(10000,'\n');

        return in;
    }

};

int main(){
    hitung htg(0,0);
    cin>>htg;
    cout<<htg;

    return 0;
}
