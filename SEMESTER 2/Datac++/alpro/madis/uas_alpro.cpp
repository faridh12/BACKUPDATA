#include<iostream>
using namespace std;

void bilanganganjil(int n){
    if(n<=0){
        return;
    }

    for(int i=n;i>=1;i--){
        if(i%2!=0){
            cout << i << " ";
        }
    
    }
    cout << endl;
    
}

void ganjilrekursif(int i ,int n){
    if(i>n){
        return;
    }

    if(i%2!=0){
        cout<<i<<" ";
    }
    return ganjilrekursif(i+1,n);
}

void cetakganjl(int n){
    if(n<1){
        return;
    }
    cetakganjl(n-1);
    if(n%2!=0){
        cout<<n<<" ";
    }
}

int main(){
    int n;
    cout<<"Masukkan bilangan :";cin>>n;
    bilanganganjil(n);
    ganjilrekursif(1,n);
    cout<<endl;
    cetakganjl(n);
    return 0;
}