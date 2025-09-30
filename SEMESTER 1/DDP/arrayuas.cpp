#include<iostream>
using namespace std;

int main(){
	char kararray[10]={'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j'};
	char dicari;
	cout<<"masukkan karrakter yang ingin di cari :";cin>>dicari;
	
	bool ditemukan=false;
	
	for(int i=0;i<10;i++){
		if(kararray[i]==dicari){
			cout<<"karrakter di temukan pada index ke -"<<i<<endl;
			ditemukan=true;
		}
	}
	if(!ditemukan){
		cout<<"karrakter tidak ditemukan";
		ditemukan=false;
	}

		
	
	
	


}
