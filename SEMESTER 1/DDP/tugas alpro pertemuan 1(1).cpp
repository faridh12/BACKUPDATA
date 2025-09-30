#include<iostream>
using namespace std;

//Nama : M.Faridh Awalludin
//Nim : 2400018237
//Kelas : D

class Biodata{
	public:
		string nama,nim;
		string umur;
		char kelas;
		Biodata(string nama,string nim,string umur,char kelas){
			Biodata::nama=nama;
			Biodata::nim=nim;
			Biodata::kelas=kelas;
			Biodata::umur=umur;
		}
		
		void tampilData(){
			cout<<"Nama saya :"<<nama<<endl;
			cout<<"Nim :"<<nim<<endl;
			cout<<"kelas :"<<kelas<<endl;
			cout<<"umur :"<<umur<<endl;
		}
};

int main(){
	
	Biodata data1 = 	Biodata("M.Faridh","2400018237","19",'D');
	
	data1.tampilData();
	return 0;
}
