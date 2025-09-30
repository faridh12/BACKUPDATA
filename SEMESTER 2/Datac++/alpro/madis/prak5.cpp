#include<iostream>
#include<string>
using namespace std;



long int fakrekursif(int n){
    if(n<=1){
        return 1;
    }else{
        return n* fakrekursif(n-1);
    }
    
}

int main(){
    int n=5;
    
    cout<<n<<" faktorial ="<<fakrekursif(n);

    

    return 0;
}