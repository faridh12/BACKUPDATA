#include<iostream>
using namespace std;

int main(){
	int bulan;
	
	cout<<"Masukkan Kode Bulan (1-12) :";
	cin>>bulan;
	
	if(bulan == 2){
		cout<<"Jumlah Hari Adalah 28 atau 29 Hari"<<endl;
	}else if(bulan == 1 || bulan ==3 || bulan == 5 || bulan == 7 || bulan == 9 || bulan == 11 ){
		cout<<"Jumlah hari adalah 31 Hari"<<endl;
	}else if(bulan == 4 || bulan == 6 ||bulan == 8 ||bulan == 12){
		cout<<"Jumlah Hari adalah 30 Hari"<<endl;
	}else{
		cout<<"Kode Tersebut Tidak Valid"<<endl;
	}
	return 0;
}
