#include<iostream>
#include<cmath>
using namespace std;

class hitung{
    private:
    int rl,rd;
    double phi=3.14;

    public:
    hitung(int rl,int rd,double phi):rl(rl),rd(rd),phi(phi){}
    friend ostream& operator <<(ostream& os,const hitung& g){
        double hasil = 3.14*(pow(g.rl,2)-pow(g.rd,2));
        os<<"luas cd dengan jari jari lingkar luar "<<g.rl<<"dan lingkar dalam "<<g.rd<<"adalah ="<<hasil;

        return os;
    }

    friend istream& operator >>(istream& in,hitung& i){
        cout<<"masukkan jari jari luar dan dalam :";
        in>>i.rl>>i.rd;

        return in;
    }

};

int main(){
    hitung htg(0,0,0);

    cin>>htg;
    cout<<htg;

    return 0;
}