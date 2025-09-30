#include<iostream>
using namespace std;

int main(){


	int angka;
	bool prima = true;

	cout<<"Masukkan bilangan :";cin>>angka;
	
	if(angka <=1){
		prima = false;
	}else{
		for(int i=2;i<=angka/2;i++){
			if(angka % i==0){
				prima == false;
			}
		}
	}
	if(prima){
		cout<<"Angka "<<angka<<" Adalah bilangan prima";
	}else{
		cout<<"angka "<<angka<<"bukan bilangan prima ";
	}


}
