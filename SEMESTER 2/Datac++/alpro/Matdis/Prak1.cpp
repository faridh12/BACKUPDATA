#include<iostream>
#include<conio.h>
using namespace std;

int main(){
    int i,j,a[20],b[20],bnykA,bnykB;

    cout<<"IRISAN DAN GABUNGAN HIMPUNAN";

    cout<<"masukkan banyak nya a :";
    cin>>bnykA;

    for(int i=0;i<bnykA;i++){
        cout<<"masukkan anggota A ke "<<i+1<<":";
        cin>>a[i];
    }
    cout<<" himpunan A = {";
    for(int i=0;i<bnykA;i++){
        cout<<a[i]<<" ";
    }
    cout<<"}";
}
