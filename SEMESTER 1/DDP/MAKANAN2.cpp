#include<iostream>
#include<string>
using namespace std;

int main(){
	
	int harga_makanan,harga_minuman,input,total_bayar,total_harga;
	string nama_makanan,nama_minuman;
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
			nama_makanan = "Nasi Goreng";
			break;
			case 2:  cout<<"\nAnda membeli Ayam Geprek "<<endl;
			harga_makanan = 11000;
			nama_makanan = "Ayam Geprek";
			break;
			case 3:  cout<<"\nAnda membeli Nasi Gila "<<endl;
			harga_makanan = 17000;
			nama_makanan = "Nasi Gila";
			break;
			default:cout<<"\nmenu tidak tersedia"<<endl;
			break;
		}
		
		cout<<"\n======Menu Minuman pak badhot======"<<endl;
		cout<<"1.Es Teh         = [8.000]"<<endl;
		cout<<"2.Es Jeruk       = [8.000]"<<endl;
		cout<<"3.Es Anggur      = [12.000]"<<endl;
		cout<<"Masukkan Pilihan anda :"; cin>>input;
		
		switch(input){
			case 1:  cout<<"\nAnda membeli Es teh "<<endl;
			harga_minuman = 8000;
			nama_minuman = "Es Teh";
			break;
			case 2:  cout<<"\nAnda membeli Es jeruk"<<endl;
			harga_minuman = 8000;
			nama_minuman = "Es Jeruk";
			break;
			case 3:  cout<<"\nAnda membeli Es anggur "<<endl;
			harga_minuman = 12000;
			nama_minuman = "Es Anggur";
			break;
			default:cout<<"\nmenu tidak tersedia"<<endl;
			break;
		}
		
		total_harga = harga_makanan + harga_minuman;
		total_bayar += total_harga;
		
		cout<<"\nAnda membeli "<<nama_makanan<<" dan "<<nama_minuman<<endl;
		cout<<"harga yang harus di bayar adalah :"<<total_harga<<endl;
		cout<<"\n apakah anda ingin memesan kembali (y/n) :"; cin>>ulang;
	
				
	}while(ulang == 'y' || ulang == 'Y');
	cout<<"Harga yang harus di bayar adalah :"<<total_bayar<<endl;
	cout<<"terimakasih";
}
