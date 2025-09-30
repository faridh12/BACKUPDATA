#include<iostream>
using namespace std;

int main(){
	int a[50]={165,179,165,172,170,164,160,178,167,169,180,166,173,170,157,163,161,170,163,160,155,150,167,160,171,165,179,165,172,170,164,160,178,167,169,180,166,173,170,157,163,161,170,163,160,155,150,167,160,171};
	float rata;
	
	for(int i=0 ;i<25;i++){
		cout<<"Nilai indeks "<<i<< "array a adalah :"<<a[i]<<endl;
	}
	cout<<endl;
	
	rata = a[1] && a[50] /50;
	
	cout<<rata;
	
	return 0;
}
