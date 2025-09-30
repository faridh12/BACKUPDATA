#include<iostream>
using namespace std;

int main(){
	int jam,menit,d,detik;
	cout<<"Masukkan detik : ";
	cin>>d;
	
	detik= d/60;
	menit= d/60;
	jam= d/3600;
	cout<<jam<<"Jam"<<menit<<"Menit"<<d<<"Detik"<<endl;
}
