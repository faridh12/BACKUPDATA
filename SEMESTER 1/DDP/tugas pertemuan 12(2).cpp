#include<iostream>
using namespace std;

int main(){
	int i=10;
	float f=0.25;
	double d=123.123;
	
	void *p=NULL;
	
	p=&i;
	cout<<"p menunjukkan alamat ke i"<<endl;
	cout<<"Nilai *p :"<<*((int*)p)<<endl;
	cout<<"Nilai p:"<<p<<endl;
	p=&f;
	cout<<"p menunjukkan alamat ke f"<<endl;
	cout<<"Nilai *p :"<<*((float*)p)<<endl;
	cout<<"Nilai p:"<<p<<endl;
	p=&d;
	cout<<"p menunjukkan alamat ke d"<<endl;
	cout<<"Nilai *p :"<<*((double*)p)<<endl;
	cout<<"Nilai p:"<<p<<endl;
	return 0;
}
