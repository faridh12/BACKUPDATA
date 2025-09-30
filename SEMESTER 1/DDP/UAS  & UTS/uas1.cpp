#include<iostream>
using namespace std;

int main(){
	
	int max,min,angka,jmlh;
	
	cout<<"masukkan jumlah bilangan :";cin>>jmlh;
	for(int i=0;i<jmlh;i++){
		cout<<"masukkan angka ke-"<<i+1<<" :";cin>>angka;
		
		if(i==1){
			max=angka;
			min=angka;
		}else{
			if(angka>max){
				max=angka;
			
			}
			if(angka<min){
				min=angka;
			}
		}
	
	}
	cout<<"nilai maksimal adalah :"<<max<<endl;
	cout<<"nilai minimal adalah :"<<min<<endl;
}
