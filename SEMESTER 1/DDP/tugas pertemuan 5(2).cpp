#include<iostream>
using namespace std;

int main(){
	
	int a,b;
	
	cout<<"Bilangan pertama : ";
	cin>>a;
	cout<<"Bilangan kedua : ";
	cin>>b;
	if (a<b){
		cout<<"Bilangan terbesar adalah : "<<b;
	}else if(a>b){
		cout<<"Bilangan terbesar adalah : "<<a;
	}else{
		cout<<"Kedua bilangan sama";
	}
	
}
