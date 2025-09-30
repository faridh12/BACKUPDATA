#include<iostream>
#include<cstdlib>
using namespace std;

class madis{

    private:
    int q[100];

    public:
    void pilih();
    void permutasi();
    void kombinasi();
    int fak(int a);
};

void madis::pilih(){
    int n;
    cout<<"1. Permutasi"<<endl;
    cout<<"2. Kombinasi"<<endl;
    cout<<"pilihan anda :";cin>>n;

    if(n==1){
        permutasi();
    }else if(n==2){
        kombinasi();
    }else{
        cout<<"Program selesai"<<endl;
    }
}

int madis::fak(int a){
    int hasil = 1;
    for(int i=1; i<=a; i++){
        hasil *= i;
    }
    return hasil;
}

void madis::permutasi(){
    system("cls");
    int n,N,k,K,p;
    cout<<"masukkan nilai n = ";cin>>n;
    cout<<"Masukkan nilai r =";cin>>k;
    if(k>n){
        cout<<"Nilai r harus kurang dari n\n";
        permutasi();
        return;
    }
    p=n-k;
    N=fak(n);
    K=fak(p);
    cout<<"Maka hasil permutasi :"<<N/K;
    cout<<"\n\n";
    pilih();
}

void madis::kombinasi(){
    system("cls");
    int n,N=1,k,K=1,p,P=1;
    cout<<"Masukkan Nilai n = ";cin>>n;
    cout<<"Masukkan nilai r = ";cin>>k;
    if(k>n){
        cout<<"Nilai r harus kurang dari n\n";
        kombinasi();  // harusnya kembali ke kombinasi, bukan permutasi
        return;
    }
    p=n-k;
    N=fak(n);
    K=fak(k);
    cout<<"\n (n-r)! -> ";
    P=fak(p);
    cout<<"Maka hasil kombinasi :"<<N/(K*P);
    cout<<"\n\n ";
    pilih();
}

int main(){
    madis x;
    x.pilih();

    system("pause");
    return 0;
}
