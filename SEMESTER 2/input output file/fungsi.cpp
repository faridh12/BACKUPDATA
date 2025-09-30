#include<iostream>
using namespace std;

void bilanganbulat(){
	int n;
	cout<<"masukkan bilangan :";cin>>n;
	if(n%2==0){
		cout<<"bilangan tersebut bilangan genab";
	}else if(n%2==1){
		cout<<"bilangan tersebut bilangan ganjil";
	}else{
		
	}
		
}

int pangkatrekursif(int a, int b){
	if(b<=1){
		return a;
	}else{
		return a* pangkatrekursif(a,(b-1));
	}
}

void conversisuhu(){
	int a,p,hasil;
	cout<<"konversi suhu"<<endl;
	cout<<"1.celcius ke fahreinhet"<<endl;
	cout<<"2.celcius ke reamur"<<endl;
	cout<<"3.celcius ke kelvin"<<endl;
	cout<<"masukkan pilihan :";cin>>p;
	cout<<"masukkan nilai :";cin>>a;
	
	if(p == 1){
		hasil = a*9/5+32;
		cout<<"hasil konversi adalah :"<<hasil;
	}else if(p==2){
		hasil = a* 4/5;
		cout<<"hasil konversi adalah :"<<hasil;
	}else if(p==3){
		hasil = a=273;
		cout<<"hasil konversi adalah :"<<hasil;
	}
}

int main(){
	int pilihan;
	do{
		
	cout<<"menu"<<endl;
	cout<<"1.bilangan genap atau ganjil"<<endl;
	cout<<"2.konversi nilai"<<endl;
	cout<<"3.pangkat"<<endl;
	cout<<"masukkan pilihan :";cin>>pilihan;
	
	switch(pilihan){
		case 1:
			bilanganbulat();
			break;
		case 2:
			conversisuhu();
			break;
		case 3:
			int a,b;
			cout<<"masukkan angka:";cin>>a;
			cout<<"masukkan pangkat:";cin>>b;
			cout<<"hasil :"<<pangkatrekursif(a,b)<<endl;
			break;		
	}
	system("pause");
	system("cls");

	}while(pilihan !=4);
	
}
