#include<iostream>
using namespace std;

void tukar(int &x,int &y){
	int temp;
	temp=x;
	x=y;
	y=temp;
}

int main(){
	int x=5;
	int y=10;
	
	cout<<"A sebelum di tukar :"<<x<<endl;
	cout<<"B sebelum di tukar :"<<y<<endl;
	
	tukar(x,y);
	
	cout<<"A setelah di tukar :"<<x<<endl;
	cout<<"B setelah di tukar :"<<y<<endl;
	
	return 0;
	
	
}
