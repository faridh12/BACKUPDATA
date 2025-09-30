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
    int fak(int a);         // faktorial dengan output step
    int fakSilent(int a);   // faktorial tanpa output (untuk perhitungan diam-diam)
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
    cout << a << "! = ";
    for(int i=1; i<=a; i++){
        hasil *= i;
        cout << i;
        if(i < a) cout << " x ";
    }
    cout << " = " << hasil << endl;
    return hasil;
}

// fungsi faktorial tanpa cetak proses (untuk perhitungan internal)
int madis::fakSilent(int a){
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
    cout<<"Masukkan nilai r = ";cin>>k;
    if(k>n){
        cout<<"Nilai r harus kurang dari n\n";
        permutasi();
        return;
    }
    p=n-k;
    cout << "\nMenghitung n!:\n";
    N=fak(n);
    cout << "\nMenghitung (n-r)!:\n";
    K=fak(p);
    cout << "\nMaka hasil permutasi : " << N << " / " << K << " = " << N/K;
    cout << "\n\n";
    pilih();
}

void madis::kombinasi(){
    system("cls");
    int n,N,k,K,p,P;
    cout<<"Masukkan Nilai n = ";cin>>n;
    cout<<"Masukkan nilai r = ";cin>>k;
    if(k>n){
        cout<<"Nilai r harus kurang dari n\n";
        kombinasi();
        return;
    }
    p=n-k;
    cout << "\nMenghitung n!:\n";
    N=fak(n);
    cout << "\nMenghitung r!:\n";
    K=fak(k);
    cout << "\nMenghitung (n-r)!:\n";
    P=fak(p);
    cout << "\nMaka hasil kombinasi : " << N << " / (" << K << " x " << P << ") = " << N/(K*P);
    cout << "\n\n";
    pilih();
}

int main(){
    madis x;
    x.pilih();

    system("pause");
    return 0;
}
