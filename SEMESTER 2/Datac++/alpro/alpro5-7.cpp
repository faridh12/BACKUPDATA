#include<iostream>
#include<string>
using namespace std;

int main(){
    string str;
    cout<<"masukkan string 3 huruf";
    cin>>str;
    int n= str.length();
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(j==i)continue;
            for(int k=0;k<n;k++){
                if(k==i || k==j)continue;
                cout<<str[i]<<str[j]<<str[k]<<endl;
            }
        }
    }

    return 0;
}
