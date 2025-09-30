#include<iostream>
using namespace std;

int main (){
	
	int tgl,thn,umur;
	umur = 18;
	tgl = 19;
	thn = 2006;
	string bln,email,nama,pekerjaan,hobi;
	pekerjaan = "Mahasiswa UAD";
	nama = "M.Faridh Awalludin H";
	bln = "april";
	hobi = "game";
	email = "2400018237@webmail.uad.ac.id";
	char kelamin,goldarah;
	kelamin = 'L';
	goldarah = 'O';
	bool statuskwn = false;
	float tb ='165,5';
	
	cout<<"======================KTP======================"<<endl;
	cout<<"Nama\t\t:"<<nama<<endl;
	cout<<"Umur\t\t:"<<umur<<endl;
	cout<<"TTL\t\t:"<<tgl<<bln<<thn<<endl;
	cout<<"Status Kawin\t:"<<statuskwn<<endl;
	cout<<"Tinggi Badan\t:"<<tb<<endl;
	cout<<"Kelamin\t\t:"<<kelamin<<endl;
	cout<<"Golongan Darah\t:"<<goldarah<<endl;
	cout<<"Pekerjaan\t:"<<pekerjaan<<endl;
	cout<<"Hobi\t\t:"<<hobi<<endl;
	cout<<"Alamat Email\t:"<<email<<endl;
	cout<<"==============================================="<<endl;
	return 0;
}
