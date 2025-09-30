#include<iostream>
#include<string>
using namespace std;

int main(){
	int harga_makanan = 0;
	int harga_minuman = 0;
	
	string pilihan_makanan;
	string makanan ;
	string pilihan_minuman;
	string minuman;
	
	int total_harga,input;
	int total_bayar = 0;
	char ulang;
	
	do{
		cout<<"SELAMAT DATANG DI COFFE SHOP"<<endl;
		cout<<"\n======Menu Makanan======"<<endl;
		cout<<"1.Nasi Goreng      = [13.000]"<<endl;
		cout<<"2.Ayam Geprek      = [11.000]"<<endl;
		cout<<"3.Nasi Gila        = [17.000]"<<endl;
		cout<<"Masukkan Pilihan anda :"; cin>>input;
		
		switch(input){
			case 1:  cout<<"\nAnda membeli Nasi Goreng "<<endl;
			harga_makanan = 13000;
			pilihan_makanan = "Nasi Goreng";
			break;
			case 2:  cout<<"\nAnda membeli Ayam Geprek "<<endl;
			harga_makanan = 11000;
			pilihan_makanan = "Ayam Geprek";
			break;
			case 3:  cout<<"\nAnda membeli Nasi Gila "<<endl;
			harga_makanan = 17000;
			pilihan_makanan = "Nasi Gila";
			break;
			default:cout<<"\nmenu tidak tersedia"<<endl;
			break;
		}
		
		
		cout<<"\n======Menu Minuman======"<<endl;
		cout<<"1.Es Teh         = [8.000]"<<endl;
		cout<<"2.Es Jeruk       = [8.000]"<<endl;
		cout<<"3.Es Anggur      = [12.000]"<<endl;
		cout<<"Masukkan Pilihan anda :"; cin>>input;
		
		switch(input){
			case 1:  cout<<"\nAnda membeli Es teh "<<endl;
			harga_minuman = 8000;
			pilihan_minuman = "Es Teh";
			break;
			case 2:  cout<<"\nAnda membeli Es jeruk"<<endl;
			harga_minuman = 8000;
			pilihan_minuman = "Es Jeruk";
			break;
			case 3:  cout<<"\nAnda membeli Es anggur "<<endl;
			harga_minuman = 12000;
			pilihan_minuman = "Es Anggur";
			break;
			default:cout<<"\nmenu tidak tersedia"<<endl;
			break;
		}
		
		total_harga = harga_makanan + harga_minuman;
		total_bayar += total_harga;
		
		cout<<"Anda membeli "<<pilihan_makanan<<" dan "<<pilihan_minuman<<endl;
		cout<<"\nTotal harga yang harus di bayar adalah :"<<total_harga<<endl;
		
		cout<<"Apakah ingin Memesan lagi (y/n) :";cin>>ulang ;
		
		
		
	}while(ulang == 'y' || ulang == 'Y');
	cout<<"terima kasih";
	
	return 0;
	
}
