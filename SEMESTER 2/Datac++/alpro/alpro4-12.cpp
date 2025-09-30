#include<iostream>
using namespace std;

int main(){
    int terkecil = INT_MAX;
    int terbesar = INT_MIN;

    int jumlah =0;
    int count =0;
    int input;
    while(true){
        cout<<"masukan bilangan (0 untuk keluar):";
        cin>>input;
        if(input ==0) break;
        if(input >0){
            if(input < terkecil) terkecil = input;
            if(input > terbesar) terbesar = input;
            jumlah +=input;
            count++;
        }
    }

    if(count >0){
        cout<<"nilai terkecil :"<<terkecil<<endl;
        cout<<"nilai terbesar :"<<terbesar<<endl;
        cout<<"jumlah semua bilangan positif :"<<jumlah<<endl;

    }else{
        cout<<"tidak ada bilangan positif di masukkan"<<endl;
    }
    return 0;
}
