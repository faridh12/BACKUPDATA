#include<iostream>
using namespace std;

float penambahan(float a,float b){
	return a+b;
}
float pengurangan(float a,float b){
	return a-b;
}
float perkalian(float a,float b){
	return a*b;
}
float pembagian(float a,float b){
	return (a/b);
}

int main(){
	int a,b,n;
	char ulang;
	do{
		cout<<"PROGRAM KALKULATOR "<<endl;
		cout<<"Menu operasi : "<<endl;
		cout<<"1.Penambahan "<<endl;
		cout<<"2.Pengurangan "<<endl;
		cout<<"3.Perkalian "<<endl;
		cout<<"4.Pembagian "<<endl;
		cout<<"\npilih menu no :";cin>>n;
		
		if(n == 1){
			cout<<"\nPenambahan "<<endl;
			cout<<"masukkan bilangan pertama :" ;cin>>a;
			cout<<"masukkan bilangan kedua :" ;cin>>b;
			cout<<"Hasil :"<<a<<" + "<<b<<" = "<<penambahan(a,b)<<endl;
		}else if(n == 2){
			cout<<"\nPngurangan "<<endl;
			cout<<"masukkan bilangan pertama :" ;cin>>a;
			cout<<"masukkan bilangan kedua :" ;cin>>b;
			cout<<"Hasil :"<<a<<" - "<<b<<" = "<<pengurangan(a,b)<<endl;
		}else if(n == 3){
			cout<<"\nPerkalian "<<endl;
			cout<<"masukkan bilangan pertama :" ;cin>>a;
			cout<<"masukkan bilangan kedua :" ;cin>>b;
			cout<<"Hasil :"<<a<<" x "<<b<<" = "<<perkalian(a,b)<<endl;
		}else if(n == 4){
				cout<<"\nPembagian "<<endl;
			cout<<"masukkan bilangan pertama :" ;cin>>a;
			cout<<"masukkan bilangan kedua :" ;cin>>b;
			cout<<"Hasil :"<<a<<" / "<<b<<" = "<<pembagian(a,b)<<endl;
		}else{
			cout<<"program tidak tersedia "<<endl;
		}
		
		
	cout<<endl;
	cout<<"Ingin memasukkan ulang (Y|N): "; cin>>ulang;
	cout<<endl;	
	}while(ulang == 'y' || ulang =='Y');
	cout<<"PROGRAM SELESAI "<<endl;
	
	return 0;
}


