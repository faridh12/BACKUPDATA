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
	nilai akhir1;
	nilai akhir2;
	nilai akhir3;
};

int main(){
	mahasiswa mhs;
	nilai nilai1,nilai2,nilai3;
	
	nilai1.nilaitgs=90;
	nilai2.nilaiuts=92;
	nilai3.nilaiuas=87;
	
	mhs.nama="m.faridh awalludin";
	mhs.nim="2400018237";
	mhs.akhir1=nilai1;
	mhs.akhir2=nilai2;
	mhs.akhir3=nilai3;
	
	
	cout<<mhs.nama<<endl;
	cout<<mhs.nim<<endl;
	cout<<mhs.akhir1.nilaitgs<<endl;
	cout<<mhs.akhir2.nilaiuts<<endl;
	cout<<mhs.akhir3.nilaiuas<<endl;
	
	
	
	
	
}


