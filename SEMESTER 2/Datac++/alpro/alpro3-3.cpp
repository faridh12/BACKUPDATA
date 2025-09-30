#include<iostream>
#include<cmath>
using namespace std;

class hitung{
    private:
    int a,b;

    public:
    hitung(int a,int b):a(a),b(b){}
    friend ostream& operator <<(ostream& os,const hitung& g){
        int hasil = pow(g.a,2)+pow(g.b,2);
        double hasil1=sqrt(hasil);
        os<<"hasil hipotenusa dari siku siku "<<g.a<<","<<g.b<<"adalah ="<<hasil1<<endl;

        return os;


    }

    friend istream& operator >>(istream& in,hitung& i){
        cout<<" masukkan nilai siku A Dan B :";
        in>>i.a>>i.b;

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