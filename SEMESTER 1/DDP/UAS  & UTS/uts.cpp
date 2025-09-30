#include<iostream>
using namespace std;

int main(){
	
	int angka,kuadrat;
	
	
	
	
	
	while(true){
		cout<<"masukkan angka (1-10) :";cin>>angka;
		if(angka >0 && angka <=10){
			kuadrat = angka * angka;
			cout<<"kuadrat dari "<<angka<<" adalah : "<<kuadrat<<endl;
			
		}else{
			cout<<"angka tidak valid"<<endl;
			continue;
		}
		
	}
	return 0;
}
