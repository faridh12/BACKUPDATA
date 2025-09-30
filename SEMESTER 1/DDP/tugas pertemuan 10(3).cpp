#include<iostream>
using namespace std;

int main(){
	
	int a[5]={100,200,300,400,500};
	int b[3]={600,700,800};
	
	for(int i=0;i<5;i++){
		cout<<"Nilai index ke "<<i<<" array a adalah :"<<a[i]<<endl;
	}
	cout<<endl;
	
	for(int i=0;i<3;i++){
		cout<<"Nilai index ke "<<i<<" array b adalah :"<<b[i]<<endl;
	}
	cout<<endl;
}
