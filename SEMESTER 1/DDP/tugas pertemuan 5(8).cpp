#include<iostream>
using namespace std;

int main(){
	
	int a,b,c;
	
	cout<<"Pemberian Nama Segitiga Berdasarkan Nilai yang di masukkan "<<endl;
	cout<<"Masukkan Sisi 1 :";
	cin>>a;
	cout<<"\nMasukkan sisi 2 :";
	cin>>b;
	cout<<"\nMasukkan sisi 3 :";
	cin>>c;
	
	if(a + b > c && a + c > b && b + c > a){
		if(a==b && b==c && a==c){
			cout<<"\nSegitiga Sama Sisi"<<endl;
		}else if(a==b || b==c || a==c){
			cout<<"\nSegitiga Sama Kaki"<<endl;
		}else{
			cout<<"\nSegitiga Sembarang"<<endl;
		}
		
	}else{
		cout<<"\nSisi Segitiga Yang Anda Masukkan tidak valid"<<endl;
	}
	return 0;
	
	
	
}
