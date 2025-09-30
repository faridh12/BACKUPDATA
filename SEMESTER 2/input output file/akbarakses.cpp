#include<iostream>
#include<fstream>
#include<string>
using namespace std;

struct Buku{
	string judulbuk;
	string penulis;
	string penerbit;
	int tahunterbit;
	int isbn;
};

int kuotabuku = 1000;
int isikuota =0;
void daftarbuku(){
	int jumlah;
	cout<<"jumlah buku yang di daftarkan :";cin>>jumlah;
	
	Buku buku[jumlah];
	ofstream dafbuku("gayo.txt", ios::app);
	
	for(int i=0;i<jumlah;i++){
		cout<< "";
		getline(cin,buku[i].judulbuk);
		cout<<"masukkan judul :";
		getline(cin,buku[i].judulbuk);
		
		cout<<"masukkan penulis :";
		getline(cin,buku[i].penulis);
		
		cout<<"masukkan penerbit :";
		getline(cin,buku[i].penerbit);
		
		cout<<"masukkan tahun terbit :";
		cin>>buku[i].tahunterbit;
		
		cout<<"masukkan isbn :";
		cin>>buku[i].isbn;
		
		dafbuku<<"Buku ke- "<<i+1<<endl;
		dafbuku<<"judul buku :"<<buku[i].judulbuk<<endl;
		dafbuku<<"penulis buku :"<<buku[i].penulis<<endl;
		dafbuku<<"penerbit buku :"<<buku[i].penerbit<<endl;
		dafbuku<<"tahun terbit buku :"<<buku[i].tahunterbit<<endl;
		dafbuku<<"isbn buku :"<<buku[i].isbn<<endl;
		dafbuku<<"\n"<<endl;
		
	}
	
	isikuota += jumlah;
	dafbuku.close();
	cout<<"program berhasil di tambah "<<endl;
	cout<<"ingin keluar dari program ?"<<endl;
	
	
}

void liatdafbuku(){
	string baris;
	ifstream liatdaf("gayo.txt",ios::in);
	if(liatdaf.is_open()){
		while(getline(liatdaf,baris)){
			cout<<baris<<endl;
		}
		cout<<"apakah anda ingin memilih menu lain ? :"<<endl;
	}else{
		cout<<"file 404!"<<endl;
	}
	liatdaf.close();
}

void totaljumlah(){
	cout<<"jumlah buku yang di pinjam :"<<isikuota<<endl;
	cout<<"jumlah buku tersisa :"<<kuotabuku<<endl;
	cout<<"apakah anda ingin memilih menu lain ? :"<<endl;
}


int main(){
	int pilih;
	
	cout<<"##==PROGRAM AKSES FILE BUKU==##"<<endl;
do{
	cout<<"1.daftar buku"<<endl;
	cout<<"2.menampilkan data"<<endl;
	cout<<"3.total buku"<<endl;
	cout<<"4.keluar"<<endl;
	cout<<"masukkan pilihan :";cin>>pilih;
	
	switch(pilih){
		case 1:
			daftarbuku();
			break;
		case 2:
			liatdafbuku();
			break;
		case 3:
			totaljumlah();
			break;
		case 4:
			cout<<"ada keluar dari program !"<<endl;
			break;
	}
	system("pause");
	system("cls");
	
}while(pilih !=4);
	
	
	
	return 0;
	
}
