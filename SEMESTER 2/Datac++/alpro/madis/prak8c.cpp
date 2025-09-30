#include<iostream>
#include<cstdlib>
using namespace std;

class madis{
    private:
    int pil;
    

    public:
    void permutasi();
    void kombinasi();
    int fak(int a);
    void pilih();


};

void madis::permutasi(){
    int p,k,n,P,N;
    cout<<"Masukkan bilangan n = ";cin>>p;
    cout<<"Masukkan bilangan r = ";cin>>k;
    if(k>p){
        permutasi();
        return;
    }

    n=p-k;
    cout<<"\nMenghitung n! =" ;
    P=fak(p);
    cout<<"\nMenghitung n-r! = ";
    N=fak(n);
    cout<<"\nMaka hasil permutasi dari "<<P<<"/"<<N<<" = "<<P/N;
    cout<<"\n";
    pilih();
}

void madis::kombinasi(){
    int n,r,N,R,K,k;
    cout<<"Masukkan Bilangan n = ";cin>>n;
    cout<<"Masukkan Bilangan r = ";cin>>r;
    if(r>n){
        kombinasi();
        return;
    }
    k=n-r;
    cout<<"\n Menghitung n! =";
    N=fak(n);
    cout<<"\n Menghitung n-r! =";
    K=fak(k);
    cout<<"\n Menghitung r! =";
    R=fak(r);
    cout<<"\n Hasil kombinasi dari "<<N<<"/ ("<<R<<"x"<<K<<" = "<<N/(R*K);
    cout<<"\n";
    pilih();

}

int madis::fak(int a){
    int hasil=1;
    for(int i=1;i<=a;i++){
        hasil *=i;
        cout<<i;
        if(i<a) cout<<" x ";
    }
    cout<<" = "<<hasil;
    return hasil;
}

void madis::pilih(){
    cout<<"1. permutasi"<<endl;
    cout<<"2. kombinasi"<<endl;
    cout<<"masukkan pilihan :";cin>>pil;
    if(pil==1){
        permutasi();
    }else if(pil==2){
        kombinasi();
    }else{
        cout<<"Program selesai"<<endl;
    }
}

int main(){
    madis x;
    x.pilih();

    system("pause");
    return 0;
}