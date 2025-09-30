#include<iostream>
using namespace std;

int main(){
	 
	 int pilihan,b;
	 string nama_chanel,kualitas_tv;
	 
	 cout<<"==========CHANEL TV KOTA========="<<endl;
	 cout<<"1.RCTI   "<<endl;
	 cout<<"2.SCTV   "<<endl;
	 cout<<"3.Indosiar   "<<endl;
	 cout<<"4.Trans TV  " <<endl;
	 cout<<"5.ANTV   "<<endl;
	 
	 cout<<"\nMasukkan pilihan :";cin>>pilihan;
	 
	 
	 switch(pilihan){
	 	case 1:cout<<"\nRCTI "<<endl;
	 	nama_chanel = "RCTI";
	 	break;
	 	
	 	case 2:cout<<"\nSCTV "<<endl;
	 	nama_chanel = "SCTV";
	 	break;
	 	
	 	case 3:cout<<"\nIndosiar "<<endl;
	 	nama_chanel = "Indosiar";
	 	break;
	 	
	 	case 4:cout<<"Trans TV "<<endl;
	 	nama_chanel = "\nTrans TV";
	 	break;
	 	
	 	case 5:cout<<"\nANTV "<<endl;
	 	nama_chanel = "ANTV";
	 	break;
	 	
	 	default:cout<<"pilihan tidak ada"<<endl;
	 	break;
	 }
	 
	 cout<<"==========KUALITAS TV========="<<endl;
	 cout<<"1.SD (STANDARD DEFINITOR)   "<<endl;
	 cout<<"2.HD (HIGH DEFINITOR)   "<<endl;
	 cout<<"3.UHD (ULTRA HIGH DEFINITOR)   "<<endl;
	 cout<<"4.4K    "<<endl;
	 
	 cout<<"\nMasukkan pilihan :";cin>>pilihan;
	 
	 
	 if(pilihan == 1){
	 	cout<<"\n SD (STANDARD DEFINITOR)"<<endl;
	 	kualitas_tv = " SD ";
	 }else if(pilihan == 2){
	 	cout<<" \nHD (HIGH DEFINITOR)   "<<endl;
	 	kualitas_tv = " HD";
	 }else if(pilihan == 3){
	 	cout<<" \nUHD (ULTRA HIGH DEFINITOR)   "<<endl;
	 	kualitas_tv = " UHD";
	 }else if(pilihan == 4){
	 	cout<<" \n4K    "<<endl;
	 	kualitas_tv = " HD";
	 }else{
	 	cout<<"kualitas nya buruk"<<endl;
	 }
	 
	 
	 cout<<"\nAnda Memilih Chanel "<<nama_chanel<<" dengan kualitas "<<kualitas_tv<<endl;
	 
}
