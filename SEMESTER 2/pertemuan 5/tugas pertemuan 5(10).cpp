#include<iostream>
using namespace std;

int main(){
	
	 double kwh,bayar,biayatambahan,total;
	 
	 cout<<"Masukkan penggunaan listrik (KWH) :";
	 cin>>kwh;
	 
	 if(kwh<=50){
	 	bayar = kwh*1100;
	 }else if(kwh<=100){
	 	bayar = kwh*1200;
	 }else if(kwh<=250){
	 	bayar = kwh*1300;
	 }else if(kwh>=251){
	 	bayar = kwh*1500;
	 	biayatambahan = bayar*0.05;
	 	total = bayar + biayatambahan;
	 }else{
	 	cout<<"inputan tidak valid"<<endl;
	 }
	 
	 cout<<"Tagihan Listrik anda Adalah : Rp."<<bayar<<endl;
	 if(kwh>=251) cout<<"Total biaya listrik dan biaya tambahan anda adalah : Rp."<<total<<endl;
	 return 0;
}
