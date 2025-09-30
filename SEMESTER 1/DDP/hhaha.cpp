#include <iostream>
using namespace std;

int main(){

	int uang,
	lembar_500 = 0,
	lembar_100 = 0,
	lembar_50 = 0,
	lembar_20 = 0,
	lembar_10 = 0,
	lembar_5 = 0,
	lembar_2 = 0,
	lembar_1 = 0;

	 cout<<"Jumlah Lembar Uang\n";
	 cout<<"Masukkan uang :";
	 cin>>uang;

	 while(uang>=500){
	 	uang = uang -  500;
	 	lembar_500++;
	 }

	 while(uang>=100){
	 	uang = 100;
	 	lembar_100++;
	 }

	 while(uang>=50){
	 	uang = 50;
	 	lembar_50++;
	 }

	 while(uang>=20){
	 	uang = 20;
	 	lembar_20++;
	 }

	 while(uang>=10){
	 	uang = 10;
	 	lembar_10++;
	 }

	 while(uang>=5){
	 	uang = 5;
	 	lembar_5++;
	 }

	 while(uang>=2){
	 	uang = 2;
	 	lembar_2++;
	 }

	 while(uang>=1){
	 	uang = 1;
	 	lembar_1++;
	 }


	   if(lembar_500>0){
	   	cout<<"total lembar 500k :"<< lembar_500<<endl;
	   }if(lembar_100>0){
	   	cout<<"total lembar 100k :"<< lembar_100<<endl;
	   }if(lembar_50>0){
	   	cout<<"total lembar 50k :"<< lembar_50<<endl;
	   }if(lembar_20>0){
	   	cout<<"total lembar 20k :"<< lembar_20<<endl;
	   }if(lembar_10>0){
	   	cout<<"total lembar 10k :"<< lembar_10<<endl;
	   }if(lembar_5>0){
	   	cout<<"total lembar 5k :"<< lembar_5<<endl;
	   }if(lembar_2>0){
	   	cout<<"total lembar 2k :"<< lembar_2<<endl;
	   }if(lembar_1>0){
	   	cout<<"total lembar 1k :"<< lembar_1<<endl;
	   }

	   return 0;




}
