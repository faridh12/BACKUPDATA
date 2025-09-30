#include<iostream>
using namespace std;

int main(){
	int n;
	cout<<"masukkan nilai ";cin>>n;
	
	for(int i=1;i<=n;i++){
		for(int j=n;j>i;j--){
			cout<<" ";
		}
		for(int k=1;k<=i*2-1;k++){
			cout<<"*";
		}
		cout<<endl;
	}
	for(int i=1;i<=n*2-1;i++){
		cout<<"-";
	}
	cout<<endl;
	for(int i=1;i<=n;i++){
		for(int j=1;j<i;j++){
			cout<<" ";
		}
		for(int k=n;k>=i*2-n;k--){
			cout<<"*";
		}
		cout<<endl;
	}
	return 0;
}
