#include<iostream>
using namespace std;

//Nama : M.Faridh Awalludin
//Nim : 2400018237
//Kelas : D

class restoran{
	public:
		
		int pilihan;
		
		void tampilan(){
			do{
				
				cout<<"=======Rumah makan ibu======="<<endl;
				cout<<"1.Tampilkan Menu"<<endl;
				cout<<"2.keluar"<<endl;
				cout<<"masukkan pilihan = ";cin>>pilihan;
				
				if(pilihan == 1){
					cout<<"=====Menu Makanan====="<<endl;\
					cout<<"1.Ayam Bakar "<<endl;
					cout<<"2.Ayam Rica-rica "<<endl;
					cout<<"3.Sate Ayam "<<endl;
					cout<<"4.Ayam Gulai "<<endl;
					cout<<"5.Ayam Suwir "<<endl;
					cout<<"  "<<endl;
					cout<<"=====Menu Minuman====="<<endl;\
					cout<<"1.Es teh "<<endl;
					cout<<"2.Jus Mangga "<<endl;
					cout<<"3.Lemon Tea "<<endl;
					cout<<"4.Es Cendol "<<endl;
					cout<<"5.Es Teler "<<endl;
				}else if(pilihan == 2){
					cout<<"Terima kasih Telah Berkunjung !!!"<<endl;
				}else{
					cout<<"pilihan yg anda pilih tidak tersedia"<<endl;
				}
				system("pause");
				system("cls");
			}while(pilihan !=2);
		}
};

int main(){
	restoran restofarid;
	restofarid.tampilan();
	return 0;
}
