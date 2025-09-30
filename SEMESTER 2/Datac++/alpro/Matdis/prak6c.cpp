#include<iostream>
using namespace std;

int mencarifpb(int a, int b){
    
    int temp=0;

    while(b!=0){
        temp=b;
        b=a%b;
        a=temp;

    }
    return a;
}

int mencarikpk(int a,int b){
    return (a*b) /mencarifpb(a,b);
}

int main(){
    int a,b;
    int p;
    do{
    cout<<"--PILIH OPERASI--"<<endl;
    cout<<"1.  Menghitung FPB"<<endl;
    cout<<"2.  Menghitung KPK"<<endl;
    cout<<"3.  Keluar"<<endl;
    
        cout<<"\nMasukkan Pilihan:";
        cin>>p;

        switch(p){
        case 1:{
             cout<<"Masukkan Bilangan Pertama :";cin>>a;
             cout<<"Masukkan Bilangan Kedua :";cin>>b;
             int fpb=mencarifpb(a,b);
             cout<<"\n\n-- FPB dari --"<<endl;
             cout<<"Bilangan "<<a<<" dan "<<b<<" adalah : "<<fpb<<endl;
             system("pause");
             system("cls");
             break;
        }

         case 2:{
             cout<<"Masukkan Bilangan Pertama :";cin>>a;
            cout<<"Masukkan Bilangan Kedua :";cin>>b;
            int kpk=mencarikpk(a,b);
            cout<<"\n\n-- KPK dari --"<<endl;
            cout<<"Bilangan "<<a<<" dan "<<b<<" adalah : "<<kpk<<endl;
            system("pause");
            system("cls");
            break;
        }

        case 3:{
            system("cls");
            cout<<"Program selesai"<<endl;
            break;
        }

        default:
            cout<<"Pilihan Tidak Valid!!"<<endl;

        }

    }while(p!=3);
    
}