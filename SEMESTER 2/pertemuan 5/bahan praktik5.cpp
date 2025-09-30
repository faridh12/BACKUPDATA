#include<iostream>
using namespace std;

int main(){
	
int makanan,minuman,harga_makanan,harga_minuman;
string nama_makanan,nama_minuman;
	
	cout<<"==========DAFTAR MENU MAKANAN SEHAT=========="<<endl;
	cout<<"1. Babi Guling      [Rp20.000]"<<endl;
	cout<<"2. Gulai Anjing     [Rp25.000]"<<endl;
	cout<<"3. Sop Kuda Nil     [Rp35.000]"<<endl;
	
	cout<<"Masukkan Pilihan Anda : ";
	cin>>makanan;
	
	
	switch (makanan){
			case 1: cout<<"Babi Guling : 20.000"<<endl;
			nama_makanan = "Babi Guling";
			harga_makanan = 20 000;
			break;
			case 2: cout<<"Gulai Anjing : 25.000"<<endl;
			nama_makanan = "Gulai Anjing";
			harga_makanan = 25 000;
			break;
			case 3: cout<<"Sop Kuda Nil : 35.000"<<endl;
			nama_makanan = "Sop Kuda Nil";
			harga_makanan = 35 000;
			break;
			default: cout<<"Makanan Tidak Ada di Menu"<<endl;
			nama_makanan = "-";
			harga_makanan = 0;
			break;
		}
	
	
	cout<<"\n==========DAFTAR MENU MINUMAN SEHAT=========="<<endl;
	cout<<"1. Anggur Merah      [Rp88.000]"<<endl;
	cout<<"2. Arak Bali         [Rp60.000]"<<endl;
	cout<<"3. CIU               [Rp82.000]"<<endl;
	
	cout<<"Masukkan Pilihan Anda : ";
	cin>>minuman;
	
	if(minuman == 1){
			cout<<"Anggur Merah : Rp88.000";
			nama_minuman = "Anggur Merah";
			harga_minuman = 88 000;
		}else if(minuman == 2){
			cout<<"Arak Bali : Rp60.000";
			nama_minuman = "Arak Bali";
			harga_minuman = 60 000;
		}else if(minuman == 3){
			cout<<"CIU : Rp82.000";
			nama_minuman = "CIU";
			harga_minuman = 82 000;
		}else{
			cout<<"Minuman Tidak Ada DI Menu";
			nama_minuman = "-";
			harga_minuman = 0;
		}
	
	
	cout<<"\n>Harga Makanan<"<<endl;
	cout<<""<<nama_makanan<<endl;
	cout<<""<<harga_makanan<<endl;
	
	cout<<"\n>Harga Minuman<"<<endl;
	cout<<""<<nama_minuman<<endl;
	cout<<""<<harga_minuman<<endl;
	
	cout<<"\nTotal Harga = "<<harga_makanan + harga_minuman<<endl;
	return 0;
	
	
}
