#include<iostream>
using namespace std;

int main(){
	char kararray[10]={'2','4','5','4','9','8','7','6','5','5'};
	char dicari;
	
	cout<<"masukkan index yang di cari :";cin>>dicari;
	
	bool ditemukan=false;
	for(int i=0;i<10;i++){
		if(kararray[i]==dicari){
			cout<<"karakter di temukan pada index ke -"<<i<<endl;
			ditemukan =true;
		}
	
	}
		if(!ditemukan){
			cout<<"karakter tidak di temukan";
		}
	
}
