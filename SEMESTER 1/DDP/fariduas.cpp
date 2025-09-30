#include<iostream>
using namespace std;

void nilaimax(){
	int n,maxs,minim;
	int nilai;
	cout<<"masukkan jumlah bilangan :";cin>>n;
	
	for(int i=0;i<n;i++){
		cout<<"masukkan nilai ke "<<i+1<<" adalah :";cin>>nilai;
		
		if(i==1){
			minim=nilai;
			maxs=nilai;
		}else{
			if(nilai>maxs){
			maxs =nilai;
			}
			if(nilai<minim){
			minim =nilai;
		}
		}
		
		
	}
	cout<<"nilai maksimal adalah :"<<maxs<<endl;
	cout<<"nilai minimum adalah :"<<minim<<endl;
	
}

int main(){
	nilaimax();
	
	return 0;
	
	
}
