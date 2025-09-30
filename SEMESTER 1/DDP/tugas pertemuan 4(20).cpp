 #include<iostream>
using namespace std;

int main(){
	int a;
	bool nilai;
	
	cout<<"Program pendeteksian bilangan"<<endl;
	cout<<"masukkan angka: ";
	cin>>a;
	
	nilai =(a>0);
	cout<<"\napakah angka yang anda masukkan lebih kecil dari 10: "<< nilai;
	
	cout<<"\n\n( 1 = benar ) dan ( 0 = salah )";
	return 0;
}
