#include<iostream>
using namespace std;

int main(){

    int arrhar[100];
    int i;

    cout<<"masukkan perulangn array :";cin>>i;
    for(int j=0;j<i;j++){
        cout<<"Masukkan :"<<arrhar[j];
    }

    cout<<arrhar[*arrhar[2]];
}