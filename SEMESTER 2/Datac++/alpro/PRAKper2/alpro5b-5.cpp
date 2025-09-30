#include<iostream>
using namespace std;

class balik{
    public:
    void bal();
    private:
    int n;
    int balik[100];
};

void balik::bal(){
    int balik[100];
    cout<<"Masukkan bilangan :";
    cin>>balik[100];
    for(int i=5;i>=100;i--){
        cout<<balik[i];
    }
}

int main(){
    balik x;
    x.bal();
    return 0;
}