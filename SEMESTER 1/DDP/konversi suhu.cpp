#include<iostream>
using namespace std;

int main(){
	
	double celcius,reamur,fahr,kelvin;
	int pilihan;
	
	
	cout<<"Pilih salah satu untuk Konversi "<<endl;
	cout<<"1. Celcius ke Fahrenheit "<<endl;
	cout<<"2. Celcius ke Reamur "<<endl;
	cout<<"3. Celcius ke Kelvin "<<endl;
	cout<<"4. Reamur ke Fahrenheit "<<endl;
	cout<<"5. Reamur ke Celcius "<<endl;
	cout<<"6. Reamur ke Kelvin "<<endl;
	cout<<"7. Fahrenheit ke Kelvin"<<endl;
	cout<<"8. Fahrenheit ke Celcius"<<endl;
	cout<<"9. Fahrenheit ke Reamur"<<endl;
	cout<<"10. Kelvin ke Reamur"<<endl;
	cout<<"11. Kelvin ke Celcius"<<endl;
	cout<<"12. Kelvin ke Fhrenheit"<<endl;
	cout<<"\nMasukkan Pilihan Anda :";
	cin>>pilihan;
	
	
	switch(pilihan){
			case 1: cout<<"Masukkan Nilai : ";
			cin>>celcius;
			
			if(celcius >=0){
				cout<<celcius <<" Derajat Celcius sama Dengan "<<(celcius*1.8)+32<<" Derajat Fahrenheit" <<endl;
			}else{
				cout<<"tidak valid"<<endl;
			}
			break;
			
			case 2: cout<<"Masukkan nilai :";
			cin>>celcius;
			
			 if(celcius >=0){
				cout<<celcius <<" Derajat Celcius sama Dengan "<<celcius*0.8<<" Derajat Reamur" <<endl;
			}else{
				cout<<"tidak valid"<<endl;
			}
			break;
			
			case 3: cout<<"Masukkan Nilai :";
			cin>>celcius;
			     
			if(celcius >=0){
				cout<<celcius <<" Derajat Celcius sama Dengan "<<celcius+273<<" Derajat Kelvin" <<endl;
			}else{
				cout<<"tidak valid"<<endl;
			}
			break;
			
			case 4: cout<<"Masukkan Nilai : ";
			cin>>reamur;
			
			if(reamur >=0){
				cout<<reamur <<" Derajat reamur sama Dengan "<<(reamur*9/4)+32<<" Derajat Fahrenheit" <<endl;
			}else{
				cout<<"tidak valid"<<endl;
			}
			break;
			
			case 5: cout<<"Masukkan nilai :";
			cin>>reamur;
			
			 if(reamur >=0){
				cout<<reamur <<" Derajat reamur sama Dengan "<<reamur*1.25<<" Derajat celcius" <<endl;
			}else{
				cout<<"tidak valid"<<endl;
			}
			break;
			
			case 6: cout<<"Masukkan Nilai :";
			cin>>reamur;
			
			if(reamur >=0){
				cout<<reamur <<" Derajat reamur sama Dengan "<<(reamur*5/4)+273.15<<" Derajat Kelvin" <<endl;
			}else{
				cout<<"tidak valid"<<endl;
			}
			break;
			
			case 7: cout<<"Masukkan Nilai :";
			cin>>fahr;
			
			if(fahr >=0){
				cout<<fahr <<" Derajat Fahrenheit sama Dengan "<<(60+459.67)*5/9<<" Derajat Kelvin" <<endl;
			}else{
				cout<<"tidak valid"<<endl;
			}
			break;
			
			case 8: cout<<"Masukkan Nilai :";
			cin>>fahr;
			
			if(fahr >=0){
				cout<<fahr <<" Derajat Fahrenheit sama Dengan "<<(fahr-32)*5/9<<" Derajat Celcius" <<endl;
			}else{
				cout<<"tidak valid"<<endl;
			}
			break;
			
			case 9: cout<<"Masukkan Nilai :";
			cin>>fahr;
			
			if(fahr >=0){
				cout<<fahr <<" Derajat Fahrenheit sama Dengan "<<(fahr-32)*4/9<<" Derajat Reamur" <<endl;
			}else{
				cout<<"tidak valid"<<endl;
			}
			break;
			
			case 10: cout<<"Masukkan Nilai :";
			cin>>kelvin;
			
			if(kelvin >=0){
				cout<<kelvin<<" Derajat Kelvin sama Dengan "<<(kelvin-273.15)*4/5<<" Derajat Reamur" <<endl;
			}else{
				cout<<"tidak valid"<<endl;
			}
			break;
			
			case 11: cout<<"Masukkan Nilai :";
			cin>>kelvin;
			
			if(kelvin >=0){
				cout<<kelvin <<" Derajat Kelvin sama Dengan "<<kelvin-273<<" Derajat Celcius" <<endl;
			}else{
				cout<<"tidak valid"<<endl;
			}
			break;
			
			case 12: cout<<"Masukkan Nilai :";
			cin>>kelvin;
			
			if(kelvin >=0){
				cout<<kelvin <<" Derajat Kelvin sama Dengan "<<9/5*(kelvin-273)+32<<" Derajat Fahrenheit" <<endl;
			}else{
				cout<<"tidak valid"<<endl;
			}
			break;	
	}
	
}
