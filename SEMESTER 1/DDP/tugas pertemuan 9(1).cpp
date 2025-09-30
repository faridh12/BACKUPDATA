#include<iostream>
using namespace std;

int fibonacci(int n){
	if(n<=1){
		return n;
	}else{
		return fibonacci(n-1)+fibonacci(n-2);
	}
}



int main(){
	
	int angka,hasil;
	cout<<"menghitung fibonacci ke -n :";cin>>angka;
	hasil=fibonacci(angka);
	
	cout<<"nilainya adalah :"<<hasil<<endl;
	
	return 0;
	
	
}
