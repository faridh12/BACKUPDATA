#include<iostream>
using namespace std;

int luaspersegi(int p, int l){
	int luas;
	luas =p*l;
	return luas;
}

int main(){
	int p,l;
	cout<<"masukkan panjang persegi :";cin>>p;
	cout<<"masukkan lebar persegi :";cin>>l;
	cout<<"Luas persegi adalah :"<<luaspersegi(p,l);
	return 0;
}
