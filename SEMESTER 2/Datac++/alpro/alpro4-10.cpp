#include<iostream>
using namespace std;

int main(){
    cout<<"biangan yang habis di bagi 3 dan 5 antara 1 hingga   100:"<<endl;
    for(int i =1;i<=100;i++){
        if(i%3==0 && i %5 == 0){
            cout<<i<<" ";
        }

    }
cout<<endl;
return 0;
}
