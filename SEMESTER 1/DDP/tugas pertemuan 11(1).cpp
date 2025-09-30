#include<iostream>
using namespace std;

int main(){
	struct mahasiswa{
		char nama[20];
		char alamat[30];
		int nim;
	};
	
	mahasiswa mhs;
	cout<<"masukkan nama :";cin>>mhs.nama;
	cout<<"masukkan alamat :";cin>>mhs.alamat;
	cout<<"masukkan nim :";cin>>mhs.nim;
	cout<<"\nDATA MAHASISWA "<<endl;
	cout<<"Nama mahasiswa :"<<mhs.nama<<endl;
	cout<<"Alamat mahasiswa :"<<mhs.alamat<<endl;
	cout<<"Nim mahasiswa :"<<mhs.nim<<endl;
}
