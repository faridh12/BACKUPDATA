#include<iostream>
using namespace std;

int main(){
	
	int hari,
	bulan ,
	tahun ;
	
	cout<<"Konversi hari ke bulan dan tahun"<<endl;
	cout<<"masukkan hari : ";
	cin>>hari;
	
	while(hari >=1){
		hari =1;
		hari++;
	}while(bulan >=30){
		bulan =30;
		bulan++;
	}while(tahun >=364){
		tahun =364;
		tahun++;
	}
	
	if(hari >0){
		cout<<hari<<"hari"<<endl;
	}if(bulan >0){
		cout<<bulan<<"bulan"<<endl;
	}if(tahun >0){
		cout<<tahun<<"tahun"<<endl;
	}
}
