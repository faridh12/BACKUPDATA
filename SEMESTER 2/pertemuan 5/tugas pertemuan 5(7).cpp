#include<iostream>
using namespace std;

int main(){
	
	int a,b,c;
	
	cout<<"Pembuktian Panjang Sisi Segitiga Valid atau Tidak "<<endl;
	cout<<"Masukkan Sisi 1 :";
	cin>>a;
	cout<<"\nMasukkan sisi 2 :";
	cin>>b;
	cout<<"\nMasukkan sisi 3 :";
	cin>>c;
	
	if(a + b > c && a + c > b && b + c > a){
		cout<<"Sisi segitiga tersebut Valid"<<endl;
	}else{
		cout<<"Sisi tersebut tidak valid"<<endl;
	}
	return 0;
}
