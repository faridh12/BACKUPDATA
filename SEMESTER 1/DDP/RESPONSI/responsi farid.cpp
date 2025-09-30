#include<iostream>
using namespace std;

int main(){
	
	int jumlah,pilihan,harga,total,pembayaran,kembalian;
	char ulang;
	
	
do{
		cout<<"\t\t+===============================+\t\t"<<endl;
	cout<<"\t\t|\tPROGRAM LAUNDRY \t|\t"<<endl;
	cout<<"\t\t+===============================+\t\t"<<endl;
	cout<<" "<<endl;
	cout<<"1.Paket super kilat (3 jam)  12.000/kg "<<endl;
	cout<<"2.Paket kilat (1 hari)  8.000/kg "<<endl;
	cout<<"3.Paket standar (3 hari)  4.000/kg "<<endl;
	cout<<"masukkan pilihan paket :";cin>>pilihan;
	
	
	switch(pilihan){
		case 1: cout<<"-paket super kilat-"<<endl;
		harga = 12000;
		total ;
		pembayaran =harga*jumlah;
		break;
		case 2: cout<<"-paket  kilat-"<<endl;
		harga = 8000;
		total ;
		pembayaran =harga*jumlah;
		break;
		case 3: cout<<"-paket standard-"<<endl;
		
		harga = 4000;
		total ;
		pembayaran =harga*jumlah;
		break;
		 
	}
	
	
	
	cout<<"Masukin jumlah : ";cin>>jumlah;
	cout<<"Uang yang harus di bayar : "<<harga*jumlah<<endl;
	cout<<"total bayar :";cin>>total;
	if(total>=harga*jumlah){
	cout<<"kembalian nya adalah :"<<total-harga*jumlah<<endl;	
	}else if(total<=harga*jumlah){
		cout<<"uang kurang transaksi gagal"<<endl;
		
	}
	cout<<"ulangi pesanan (y) ,stop (n) :";cin>>ulang;
	
	
}while('y'== ulang || 'Y'== ulang);
		
	
	
	return 0;		
	
}
