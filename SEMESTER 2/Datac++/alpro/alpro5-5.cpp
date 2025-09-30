#include<iostream>
using namespace std;

int faktorial(int n){
    int hasil=1;
    for(int i=1;i<=n;i++){
        hasil *=i;
    }
    return hasil;
}

int faktorialnr(int n,int r){
    int gab = n-r;
    int hasil=1;
    for(int i=1;i<=gab;i++){
        hasil *=i;
    }
    return hasil;
}

int faktorialr(int r){
    int hasil=1;
    for(int i=1;i<=r;i++){
        hasil *=i;
    }
    return hasil;
}

int main(){
    int n,r;
    cout<<" Masukkan nilai n :";
    cin>>n;
    cout<<" Masukkan nilai r :";
    cin>>r;
    float p=faktorial(n)/faktorialnr(n,r);
    float c=faktorial(n)/faktorialr(r)*faktorialnr(n,r);
    cout<<"Nilai dari permutasi dan kombinasi "<<n<<"buah bola yang di ambil r bola"<<endl;
    cout<<"dengan rumus P(n,r)= n!/(n-r)!    dan    C(n,r)= n!/r!(n-r)! "<<endl;
    cout<<"hasil P(n,r) ="<<p<<endl;
    cout<<"hasil C(n,r) ="<<c<<endl;

}