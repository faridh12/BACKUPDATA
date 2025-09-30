#include<iostream>
using namespace std;


int pangkatrekursif(int a,int b){
	if(b<=1){
		return a;
	}else{
		return a*pangkatrekursif(a,(b-1));	
	}

}

int faktorialrekursif(int n){
	if(n==1){
		return n;
	}else{
		return n*faktorialrekursif(n-1);
	}

	
}

int deretbilangangenap(int a,int b=2 ){
	if(b>a){
		return 0;
	}else{
		cout<<b<<"+";
		return b+deretbilangangenap(a,b+2);
	}
}




int deretbilanganganjil(int a,int b=1 ){
	if(b>a){
		return 0;
	}else{
		cout<<b<<"+";
		return b+deretbilanganganjil(a,b+2);
	}
}
int bilanganpositif(int n){
	if(n==0){
		return 0;
	}else{
		return n + bilanganpositif(n-1);
	}
}

int bilangannegatif(int n){
	if(n==0){
		return 0;
	}else{
		return - n + bilangannegatif(n-1);
	}
}



int main(){
	while(true){
			int angka,pangkat,p;

	
	cout<<"PILIHAN "<<endl;
	cout<<"1.Faktorial "<<endl;
	cout<<"2.Perpangkatan "<<endl;
	cout<<"3.deret bilangan genap "<<endl;
	cout<<"4.deret bilangan ganjil "<<endl;
	cout<<"5.deret bilangan positif "<<endl;
	cout<<"6.deret bilangan negatif "<<endl;
	cout<<"\nmasukkan pilihan :";cin>>p;
	
	
	if(p==1){
		cout<<"masukkan angka :";cin>>angka;
		cout<<"hasil dari faktorial "<<angka<<" adalah :"<<faktorialrekursif(angka)<<endl;
		
		system("pause");
		system("cls");
		//continue;
		break;
		
	}else if(p==2){
		cout<<"masukkan angka : ";cin>>angka;
		cout<<"masukkan pangkat :";cin>>pangkat;
		cout<<"hasil dari perpangkatan "<<angka<<" pangkat "<<pangkat<<" adalah :"<<pangkatrekursif(angka,pangkat)<<endl;
		
		system("pause");
		system("cls");
		continue;
		
	}else if(p==3){
		cout<<"masukkan jumlah bilangan :";cin>>angka;
		cout<<"hasil dari deret "<<angka<<" adalah :"<<deretbilangangenap(angka)<<endl;
		
		system("pause");
		system("cls");
		continue;
		
	}else if(p==4){
		cout<<"masukkan jumlah bilangan :";cin>>angka;
		cout<<"hasil dari deret "<<angka<<" adalah :"<<deretbilanganganjil(angka)<<endl;
		
		system("pause");
		system("cls");
		continue;
		
	}else if(p==5){
		cout<<"masukkan jumlah bilangan :";cin>>angka;
		cout<<"hasil dari deret "<<angka<<" adalah :"<<bilanganpositif(angka)<<endl;
		
		system("pause");
		system("cls");
		continue;
		
	}else if(p==6){
		cout<<"masukkan jumlah bilangan :";cin>>angka;
		cout<<"hasil dari deret "<<angka<<" adalah :"<<bilangannegatif(angka)<<endl;
		
		system("pause");
		system("cls");
		continue;
		
	}
	}
	
	return 0;
}
