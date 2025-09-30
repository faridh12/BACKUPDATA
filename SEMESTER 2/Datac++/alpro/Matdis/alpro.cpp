#include <iostream>
using namespace std;
void cetak(int n, int m){
    while(n <= m){
        n++;
    }
    cout<<n;
}

int main(){
    int n,m;
    cout<<"masukkan angka n";
    cin>>n;
    cout<<"masukkan angka m";
    cin>>m;
    cetak(n,m);
    return 0;
}