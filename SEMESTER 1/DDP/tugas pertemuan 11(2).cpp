#include<iostream>
using namespace std;

int main(){
	struct mahasiswa{
		char nama[20];
		char alamat[30];
		int nim;
	};
	
	mahasiswa mhs[3];
	for(int i=0;i<3;i++){
		cout<<"\nmahasiswa ke "<<i<<" adalah :"<<endl;
		cout<<"masukkan nama :";cin>>mhs[i].nama;
		cout<<"masukkan alamat :";cin>>mhs[i].alamat;
		cout<<"masukkan nim :";cin>>mhs[i].nim;
		cout<<endl;
	}
	cout<<" data yang sudah di masukkan "<<endl;
	for(int i=0;i<3;i++){
		cout<<"\nmahasiswa ke "<<i<<" adalah :"<<endl;
		cout<<"\nDATA MAHASISWA "<<endl;
		cout<<"Nama mahasiswa :"<<mhs[i].nama<<endl;
		cout<<"Alamat mahasiswa :"<<mhs[i].alamat<<endl;
		cout<<"Nim mahasiswa :"<<mhs[i].nim<<endl;
	}
}
