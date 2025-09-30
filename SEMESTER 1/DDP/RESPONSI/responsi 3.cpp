#include<iostream>
using namespace std;

int main(){
	
	int n=9;
	int p;
	
	cout<<"pilihan segitiga" <<endl;
	cout<<"1.persegi"<<endl;
	cout<<"2.segita sama kaki"<<endl;
	cout<<"\nmasukkan pilihan ";cin>>p;
	
	if(p == 1){
		cout<<"\nsegitiga siku siku "<<endl;
	for(int i=1;i<=6;i++){
		for(int j=1;j<=12;j++){
			cout<<"* ";
		}
		cout<<endl;
	}
	}else if(p == 2){
		cout<<"\nsegitiga sama kaki"<<endl;
			for(int i=1;i<=n;i++){
		for(int j=n;j>i;j--){
			cout<<" ";
		}
		for(int k=1;k<=i*2-1;k++){
			cout<<"*";
		}
		cout<<endl;
	}
	}
}
