#include<iostream>
using namespace std;

int main(){
	
	int angka;
	
	cout<<"menampilkan ejaan"<<endl;
	cout<<"masukkan angka :";cin>>angka;
	
	if(angka == 0){
		cout<<"nol"<<endl;
	}else{
		int angkaterbalik = 0;
		while(angka > 0){
			angkaterbalik = angkaterbalik * 10 + (angka % 10);
			angka /= 10;
		}
		cout<<"Ejaan :";
		while (angkaterbalik > 0){
			int digit = angkaterbalik %10;
			if(digit == 0) cout<<"nol ";
			else if(digit == 1) cout<<"satu ";
			else if(digit == 2) cout<<"dua ";
			else if(digit == 3) cout<<"tiga ";
			else if(digit == 4) cout<<"empat ";
			else if(digit == 5) cout<<"lima ";
			else if(digit == 6) cout<<"enam ";
			else if(digit == 7) cout<<"tujuh ";
			else if(digit == 8) cout<<"delapan ";
			else if(digit == 9) cout<<"sembilan ";
			angkaterbalik /= 10;
		}
	}
	return 0;
}
