#include<iostream>
using namespace std;

void bilanganganjil(int n){
    if(n<=0){
        return;
    }

    for(int i=1;i<=n;i++){
        if(i%2!=0){
            cout << i << " ";
        }
    
    }
    cout << endl;
    
}

int main(){
    int n;
    cout<<"Masukkan bilangan :";cin>>n;
    bilanganganjil(n);
    return 0;
}