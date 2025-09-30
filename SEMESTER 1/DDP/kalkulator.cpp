#include<iostream>
using namespace std;

int main(){
	
	float a,b,hasil;
	char aritmatika;
	
	cout<<"SELAMAT DATANG DI PROGRAM KALKULATOR"<<endl;
	cout<<"Masukkan Bilangan Pertama :";
	cin>>a;
	cout<<"Masukkan operator -,+,/,* :";
	cin>>aritmatika;
	cout<<"Masukkan bilangan ke dua :";
	cin>>b; 
	cout<<"Hasil dari Aritmatika ";
	cout<<a<<aritmatika<<b<<" Adalah ="<<endl;
	
	if(aritmatika =='+'){
		hasil = a + b;
	}else if(aritmatika =='-'){
		hasil = a - b;
	}else if(aritmatika =='/'){
		hasil = a / b;
	}else if(aritmatika =='*'){
		hasil = a * b;
	}else{
		cout<<"Operator anda salah";
	}
	cout<<hasil;
}
	

