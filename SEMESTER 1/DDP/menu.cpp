#include<iostream>
#include<fstream>
using namespace std;

struct Pasien{
	string nama,penyakit,kamar,alamat;
};

void datapasien(){
	int n;
	cout<<"masukkan jumlah pasien :";cin>>n;
	cin.ignore();
	Pasien pasien[n];
	for(int i=0;i<n;i++){
		cout<<"masukkan Nama pasien :";
		getline(cin,pasien[i].nama);
		
		cout<<"masukkan kamar pasien :";
		getline(cin,pasien[i].kamar);
		
		cout<<"masukkan penyakit :";
		getline(cin,pasien[i].penyakit);
		
		cout<<"masukkan alamat :";
		getline(cin,pasien[i].alamat);
		
		cout<<endl;
		
		ofstream data;
		data.open("bran1.txt",ios::app);
		data<<"======DATA PASIEN======="<<endl;
		data<<"Nama pasien :"<<pasien[i].nama<<endl;
		data<<"Kamar pasien :"<<pasien[i].kamar<<endl;
		data<<"Penyakit pasien :"<<pasien[i].penyakit<<endl;
		data<<"Alamat pasien :"<<pasien[i].alamat<<endl;
		data<<endl;
	}
}

void liatdata(){
	string baris;
	ifstream liat("bran1.txt",ios::in);
	if(liat.is_open()){
		while(getline(liat,baris)){
			cout<<baris<<endl;
		}
		
	}else{
		cout<<"apakah anda ingin memilih menu lain "<<endl;
	}
	liat.close();
}

 void menu(){
 	int pilihan;
 	
 	do{
 	cout<<"====MENU==="<<endl;
 	cout<<"1.Daftar pasien"<<endl;
 	cout<<"2.Data pasien"<<endl;
 	cout<<"3.keluar"<<endl;
 	cout<<"masukkan pilihan :";cin>>pilihan;
 	
 	switch(pilihan){
 		case 1:
 			datapasien();
 			break;
 		case 2:
 			liatdata();
 			break;
	 }
	 system("pause");
	 system("cls");
	 }while(pilihan !=3);
	 cout<<"program selesai ";
 
 	
 	
 }
 
 int main(){
 	
 	menu();
 	return 0;
 }
