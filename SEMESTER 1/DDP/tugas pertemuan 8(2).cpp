#include<iostream>
using namespace std;

int volumebalok(int p, int l,int t){
	int volume;
	volume=p*l*t;
	return volume;
}

int main(){
	int p,l,t;
	
	cout<<"masukkan panjang :";cin>>p;
	cout<<"masukkan lebr :";cin>>l;
	cout<<"masukkan tinggi :";cin>>t;
	cout<<"Volume balok adalah :"<<volumebalok(p,l,t);
	return 0;
}
