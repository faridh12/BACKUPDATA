#include<iostream>
using namespace std;

//Nama : M.Faridh Awalludin
//Nim : 2400018237
//Kelas : D

class Tanggal{
	public:
		int tanggal,tahun;
		string bulan;
		Tanggal(int tanggal,string bulan,int tahun){
			Tanggal::tanggal=tanggal;
			Tanggal::bulan=bulan;
			Tanggal::tahun=tahun;
		}
		
		void tampilData(){
			cout<<tanggal<<" -"<<bulan<<" -"<<tahun<<endl;
		}
};

int main(){
	
	int tgl,thn;
	string bln;
	
	cout<<"masukkan tanggal :";cin>>tgl;
	cout<<"masukkan bulan :";cin>>bln;
	cout<<"masukkan tahun :";cin>>thn;
	
	Tanggal data1 = Tanggal(tgl,bln,thn);
	
	
	data1.tampilData();;
	return 0;
}
