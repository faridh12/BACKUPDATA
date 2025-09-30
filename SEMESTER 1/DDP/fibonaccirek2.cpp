#include<iostream>
using namespace std;

int fibonacci(int n){
	if((n==1)||(n==0)){
		return n;
	}else{
		return fibonacci(n-1)+fibonacci(n-2);
	}
}

int main(){
	int nilai,hasil;
	
	cout<<"masukkan fibonacci ke -:";cin>>nilai;
	hasil=fibonacci(nilai);
	cout<<"angka fibonacci nya adalah :"<<hasil<<endl;
	
	return 0;
}

