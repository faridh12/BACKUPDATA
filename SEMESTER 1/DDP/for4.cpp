#include<iostream>
using namespace std;

int main(){
	int a,b,c,d,n,pilihan;
	cout<<a<<b<<endl;
	cout<<c<<d<<endl;
	
	
	switch(pilihan){
		case a :cout<<"pola 2\n";
	
		for(int i=1;i<=n;i++){
			for(int j=n;j>=i;j--){
				cout<<"*";
			}
			cout<<endl;
		}
		break;
		
		case b :cout<<"pola 3\n";
	
		for(int i=0;i<=n;i++){
			for(int j=0;j<=i;j++){
				cout<<" ";
			}
			for(int k=n;k>=i;k--){
				cout<<"*";
			}
			cout<<endl;
		}
		break;
	}
}
