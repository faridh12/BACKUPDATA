#include<iostream>
using namespace std;

int main(){
	
	int n,ulang;
	
	cout<<"masukkan nilai ";cin>>n;
	
	
	if(n>=1){
		cout<<"bilangan ini bilangan positif"<<endl;
	}else if(n<0){
		cout<<"bilangan ini bilangan negatif"<<endl;
	}else if(n==0){
		cout<<"ini adalah angka nol "<<endl;
	}else{
		cout<<"bilangan tidak valid "<<endl;
		
	}
	while('y'== ulang){
		cout<<"ulang (y), stop (n)"<<endl;
	}
	return 0;
}
