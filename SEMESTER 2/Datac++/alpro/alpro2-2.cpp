#include<iostream>
using namespace std;

class hitung {
    private:
    int a,b;


    public:
    hitung(int a,int b):a(a),b(b){}
    friend ostream& operator <<(ostream& os,const hitung& g){
        os<<g.a<<"/"<<g.b<<"\n";
        return os;
    }

    friend istream& operator >>(istream& in,hitung& i){
        cout<<"masukkan bilangan a :";
        in >> i.a;
        cout<<"masukkan bilangan b :";
        in>>i.b;

        in.clear();
        in.ignore(10000,'\n');


        return in;
    }



};

int main (){
    hitung wkt(0,0);
    cin>>wkt;
    cout<<wkt;

    return 0;
}
