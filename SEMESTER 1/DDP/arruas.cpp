#include<iostream>
using namespace std;

int main(){
	char kararray[10]={'2','3','4','5','6','2','4','5','7','9'};
	char dicari;
	cout<<"masukkan nilai yang ingin di cari :";cin>>dicari;
	
	bool ditemukan=false;
	for(int i=0;i<dicari;i++){
		if(kararray[i]==dicari){
			cout<<"karakter di temukan pada indeks ke- :"<<i<<endl;
			ditemukan =true;
		}
	}
		if(!ditemukan){
			cout<<"tidak ditemukan ";
			ditemukan=false;
		}
}
