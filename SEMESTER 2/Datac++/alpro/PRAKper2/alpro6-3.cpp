#include<iostream>
using namespace std;

class persegi{
    friend ostream& operator<<(ostream& , persegi&);
    friend istream& operator>>(istream& , persegi&);
    public:
    void luas();

    private:
    int lebar;
    int panjang;
};

void persegi::luas(){
    
    int hasil= 2*(panjang*lebar);
    cout<<hasil<<endl;

}

 istream& operator>>(istream& is, persegi& x){
    cout<<"Masukkan Panjang :";
    is>>x.panjang;
    cout<<"Masukkan Lebar :";
    is>>x.lebar;

    return is;
}

ostream& operator<<(ostream& os, persegi& i){
    os<<"Keliling persegi panjang adalah :";
    i.luas();

    return os;
}

int main(){
    persegi y;
    int o;
    do {
        
        cin >> y;
        cout << y;
        cout<<"ketik selain 0 untuk untuk lanjut";
        cin >>o;
        
    } while (o !=0);

    return 0;

    

}