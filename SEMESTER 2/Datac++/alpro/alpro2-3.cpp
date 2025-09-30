#include<iostream>
using namespace std;

class hitung {
    private:
    int a,b,c,d;


    public:
    hitung(int a,int b,int c,int d):a(a),b(b),c(c),d(d){}
    friend ostream& operator <<(ostream& os,const hitung& g){
        os<<"hasil nya adalah :";
        os<<g.a+g.b+g.c+g.d<<"\n";
        return os;
    }

    friend istream& operator >>(istream& in,hitung& i){
        cout<<"masukkan bilangan a :";
        in >> i.a;
        cout<<"masukkan bilangan b :";
        in>>i.b;
        cout<<"masukkan bilangan c :";
        in >> i.c;
        cout<<"masukkan bilangan d :";
        in>>i.d;

        in.clear();
        in.ignore(10000,'\n');


        return in;
    }



};

int main (){
    hitung wkt(0,0,0,0);
    cin>>wkt;
    cout<<wkt;

    return 0;
}
