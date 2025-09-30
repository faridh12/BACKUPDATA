#include<iostream>
using namespace std;

//Nama : M.Faridh Awalludin
//Nim : 2400018237
//Kelas : D

const double pi=3.14;

class Lingkaran{
	public:
	int jari;
	
	double keliling(int jari){
		return 2*pi*jari;
	}
	double luas(int jari){
		return pi*jari*jari;
	}
	double volume(int jari){
		return 1.33*pi*(jari*jari*jari);
	}
	
	void tampilkanhasil(int jari){
		cout<<"Luas lingkaran :"<<luas(jari)<<endl;
		cout<<"keliling lingkaran :"<<keliling(jari)<<endl;
		cout<<"Volume lingkaran :"<<volume(jari)<<endl;
	}
	
	void inputdata(){
		int jari;
		double pi = 3.14;
		
		cout<<"menghitung keliling,luas dan volume lingkaran"<<endl;
		cout<<"masukkan jari jari lingkaran :";cin>>jari;
		tampilkanhasil(jari);
	}
};

int main(){
	
	Lingkaran hitung1;
	hitung1.inputdata();
	
	return 0;
	
	
	
}
