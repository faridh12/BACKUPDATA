#include<iostream>
using namespace std;

int main(){
	
	int hasil =1 ,n;
	cout<<"Masukkan Bilangan Faktorial :";
	cin>>n;
	
	for(int i=n ;i>=1 ;i--){
		hasil = hasil*i;
	}
	
	cout<<"Hasil dari faktorial "<<n<<" adalah = "<<hasil<<endl;
	
	return 0; 
}
