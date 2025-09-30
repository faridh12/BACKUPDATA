#include<iostream>
using namespace std;

int main(int argc, char const *argv[])
{
	float suhu,reamur,fahr,kelvin;
	cout<<"======Mengkonversi suhu celcius======"<<endl;
	cout<<"Masukkan nilai suhu : ";
	cin>>suhu;
	cout<<"\n\nHasil konversinya adalah  "<<endl;
	
	fahr=(1.8*suhu)+32;
	cout<<"Celcius ke fahreinhert : "<<fahr<<endl;
	reamur= 0.8*suhu;
	cout<<"celcius ke reamur : "<<reamur<<endl;
	kelvin= suhu + 273;
	cout<<"celcius ke kelvin : "<<kelvin<<endl;
	
	return 0;
}
