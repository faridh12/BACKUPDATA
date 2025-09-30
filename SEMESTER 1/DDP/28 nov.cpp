#include<iostream>
using namespace std;

int main(){
	
	int a,faktorial=1;
	
	cout<<"masukkan nilai :";cin>>a;
	
	for(int i=1;i<=a;i++){
		faktorial *= i;
		
	}
		cout<<"hasil nya :"<<faktorial;


	
}
