#include<iostream>
using namespace std;

int main(){
    int x,a;
    char i;

    bool isprime=true;

    cout<<"PROGRAM UNTUK MEMERIKSA BILANGAN PRIMA"<<endl;
    cout<<"Masukkan bilangan untuk di cek :";cin>>x;

    if(x<2){
        isprime=false;
    }else{
        for(int a=2;a<=x/2;++a){
            if(x%2==0){
                isprime=false;
                break;
            }
        }
    }
    if(isprime){
        cout<<x<<" Merupakan bilangan prima"<<endl;
    }
}