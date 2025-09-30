#include<iostream>
using namespace std;

int main(){
	int bil1,bil2,c;
	
	cout<<"====== FPB dari 2 bilangan ini adalah ======"<<endl;
	cout<<"masukkan bilangan pertama :";
	cin>>bil1;
	cout<<"masukkan bilangan kedua :";
	cin>>bil2;
	
	while (bil2 != 0){
		c = bil1 % bil2;
		bil1 = bil2;
		bil2 = c;
		}
	cout<<"FPB dari kedua bilangan adalah :"<<bil1<<endl;
	
	return 0;
	

}
