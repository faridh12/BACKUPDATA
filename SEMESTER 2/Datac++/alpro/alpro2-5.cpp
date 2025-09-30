#include<iostream>
#include<cmath>
using namespace std;

class hitung {
    private:
    double a,b;

    public:
    hitung (double a =0,double b=0) :a(a),b(b){}
    friend ostream& operator <<(ostream& os , const hitung& g){
    os<<"bilangan awal :"<<g.a<<endl;
    os<<g.a/ pow(10,g.b)<<"E"<<g.b<<endl;
    return os;
    }

    friend istream& operator >>(istream& in,hitung& i){
        cout<<"masukkan nilai a :";
        in>>i.a;
        cout<<"masukkan nilai b :";
        in>>i.b;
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
