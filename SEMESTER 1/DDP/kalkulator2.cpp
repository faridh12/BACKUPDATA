#include<iostream>
using namespace std;

int main(){
	
	int a,b,c,Hasil;
	char ulang;
	char aritmatika;
	
	while(true){
			
	cout<<"=======PROGRAM KALKULATOR SEDERHANA======="<<endl;
	cout<<"\nMasukkan bilangan pertama : ";
	cin>>a;
	cout<<"\nPilih salah satu(*,/,+,-) : ";
	cin>>aritmatika;
	cout<<"\nMasukkan bilangan kedua : ";
	cin>>b;
	cout<<"\nHasil Dari Aritmatika "<<a<<aritmatika<<b<<" Adalah :" ;
	
	if(aritmatika == '+'){
		Hasil = a+b ;
	}else if(aritmatika =='-'){
		Hasil = a-b ;
	}else if(aritmatika =='*'){
		Hasil = a*b ;
	}else if(aritmatika =='/'){
		Hasil = a/b ;
	}else{
		cout<<"Program Eror"<<endl;
	}
	
	
	
	cout<<Hasil<<endl;
	cout<<"Ulang (y),selesai (t)";
	cin>>ulang;
	
	system("\ncls");
	
	if(ulang == 'y'){
		continue;
	}else if(ulang == 't'){
		cout<<"Program selesai";
		break;
	}
	}
	return 0;
	
}
