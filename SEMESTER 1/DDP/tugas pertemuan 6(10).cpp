#include<iostream>
using namespace std;

int main(){
	
	int angka;
	cout<<"Masukkan sebuah bilangan :"; cin>>angka;
	
	bool tampung[10] = {false};
	if (angka == 0){
		cout<<"nol "<<endl;
	}else{
		int angkaterbalik = 0;
		while(angka > 0){
			angkaterbalik=angkaterbalik * 10 + (angka % 10);
			angka /= 10;
		}
		cout<<"Ejaan :";
		while(angkaterbalik > 0){
			int digit = angkaterbalik % 10;
			if(tampung[digit]){
				cout<<"angka yang berulang :"<<digit;
			}
			tampung[digit] = true;
			angkaterbalik /= 10;
		}
	}
	return 0;
}
