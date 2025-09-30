#include<iostream>
using namespace std;

void max(){
	int jmlh,nilai,max,min;
	cout<<"masukkan jumlah nilai :";cin>>jmlh;
	for(int i=0;i<jmlh;i++){
		cout<<"masukkan nilai ke "<<i+1<<" =";cin>>nilai;
		
		if(i==1){
			max=nilai;
			min=nilai;
		}else{
			if(nilai>max){
				max=nilai;
			}
			if(nilai<min){
				min=nilai;
			}
		}
	}
	cout<<"nilai maksimal :"<<max<<endl;
	cout<<"nilai minimal :"<<min<<endl;
}

int main(){
	max();
	return 0;
}
