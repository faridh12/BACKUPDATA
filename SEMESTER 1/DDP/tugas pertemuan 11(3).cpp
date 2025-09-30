#include<iostream>
using namespace std;

int main(){
	struct Nilai{
		int kuis;
		int uts;
		int uas;
	};
	
	struct mahasiswa{
		char nama[20];
		int nim;
		struct Nilai nilai_akhir;
	};
	
	mahasiswa mhs;
	cout<<"Pendataan nilai mahasiswa "<<endl;
	cout<<"Masukkan Nama mahasiswa :";cin>>mhs.nama;
	cout<<"Masukkan NIM mahasiswa :";cin>>mhs.nim;
	cout<<"Masukkan Nilai Kuis :";cin>>mhs.nilai_akhir.kuis;
	cout<<"Masukkan Nilai UTS :";cin>>mhs.nilai_akhir.uts;
	cout<<"Masukkan Nilai UAS :";cin>>mhs.nilai_akhir.uas;
	cout<<endl;
	cout<<"\nData Mahasiswa"<<endl;
	cout<<" Pendataan nilai mahasiswa "<<endl;
	cout<<" Nama mahasiswa :"<<mhs.nama<<endl;
	cout<<" NIM mahasiswa :"<<mhs.nim<<endl;
	cout<<" Nilai Kuis :"<<mhs.nilai_akhir.kuis<<endl;
	cout<<" Nilai UTS :"<<mhs.nilai_akhir.uts<<endl;
	cout<<" Nilai UAS :"<<mhs.nilai_akhir.uas<<endl;
	
}
