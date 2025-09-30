#include<iostream>
using namespace std;

int main(){
	
	
	int n;
	
	cout<<"masukkan jumlah baris ";cin>>n;
	
	cout<<"pola 1\n";
	
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			cout<<"*";
		}
		cout<<endl;
	}
	
	cout<<"pola 2\n";
	for(int i=1;i<=n;i++){
		for(int j=n;j>=i;j--){
			cout<<"*";
		}
		cout<<endl;
	}
	
	cout<<"pola 3\n";
	for(int i=0;i<=n;i++){
		for(int j=0;j<=i;j++){
			cout<<" ";
		}
		for(int k=i;k<=n-1;k++){
			cout<<"*";
		}
		cout<<endl;
	}
	
	cout<<"pola 4\n";
	for(int i=1;i<=n;i++){
		for(int j=n;j>=i;j--){
			cout<<" ";
		}
		for(int k=1;k<=i;k++){
			cout<<"*";
		}
		cout<<endl;
	}
	
	cout<<"pola 5\n";
	for(int i=1;i<=n;i++){
		for(int j=n;j>i;j--){
			cout<<" ";
		}
		for(int k=1;k<=i*2-1;k++){
			cout<<"*";
		}
		cout<<endl;
	}
	
	cout<<"pola 6\n";
	for(int i=1;i<=n;i++){
		for(int j=1;j<i;j++){
			cout<<" ";
		}
		for(int k=n;k>=i*2-n;k--){
			cout<<"*";
		}
		
		cout<<endl;	
	}
	
	cout<<"pola 7\n";
	for(int i=1;i<=n;i++){
		for(int j=n;j>i;j--){
			cout<<" ";
		}
		for(int k=1;k<=i*2-1;k++){
			cout<<"*";
		}
		cout<<endl;
	}
	for(int i=2;i<=n;i++){
		for(int j=1;j<i;j++){
			cout<<" ";
		}
		for(int k=n;k>=i*2-n;k--){
			cout<<"*";
		}
		
		cout<<endl;	
	}
	
	cout<<"pola 8\n";
	for(int i=n;i>=1;i--){
		for(int j=1;j<=i;j++){
			cout<<" ";
		}
		for(int k=1;k<=i;k++){
			cout<<k;
		}
		cout<<endl;
	}
		
	
}
