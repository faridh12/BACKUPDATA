#include<iostream>
#include<cmath>
using namespace std;

class hitung {
    private:
    double a,a1,b,b1;

    public:
    hitung (double a =0,double b=0,double a1 =0,double b1=0) :a(a),b(b),a1(a1),b1(b1){}
    friend ostream& operator <<(ostream& os , const hitung& g){
    os<<"bilangan awal :"<<g.a<<endl;
    double hasil =g.a*pow(10,g.b);
    double hasil1 =g.a1*pow(10,g.b1);
    double hasil2 = hasil + hasil1;
    os<<"hasil dari penjumlahan "<<g.a<<"E"<<g.b<<" dan " <<g.a1<<"E"<<g.b1<< " adalah = "<<hasil2<<endl;

    return os;
    }

    friend istream& operator >>(istream& in,hitung& i){
        cout<<"masukkan nilai a dan b:";
        in>>i.a>>i.b;
        cout<<"masukkan nilai a1 dan b1 :";
        in>>i.a1>>i.b1;
        in.clear();
        in.ignore(10000,'\n');

    return in;
    }

};

int main(){
    hitung htg(0,0,0,0);
    cin>>htg;
    cout<<htg;

    return 0;


}
