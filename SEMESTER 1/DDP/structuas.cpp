#include<iostream>
using namespace std;

struct nilai{
	int nilaitgs;
	int nilaiuts;
	int nilaiuas;
};

struct mahasiswa{
	string nama;
	string nim;
	nilai akhir_1;
	nilai akhir_2;
	nilai akhir_3;
	
};

int main(){
	nilai nilai1,nilai2,nilai3;
	mahasiswa mhs;
	
	nilai1.nilaitgs=89;
	nilai2.nilaiuts=87;
	nilai3.nilaiuas=81;
	
	mhs.nama="m.faridh";
	mhs.nim="2400018237";
	mhs.akhir_1=nilai1;
	mhs.akhir_2=nilai2;
	mhs.akhir_3=nilai3;
	
	
	
	cout<<mhs.nama<<endl;
	cout<<mhs.nim<<endl;
	cout<<mhs.akhir_1.nilaitgs<<endl;
	cout<<mhs.akhir_2.nilaiuts<<endl;
	cout<<mhs.akhir_3.nilaiuas<<endl;
	
}
