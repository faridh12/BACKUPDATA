#include<iostream>
#include<cctype>
using namespace std;

int main(){
	
	cout<<"APAKAH HURUF INI KOSONAN ATAU VOKAL?"<<endl;
	string n;
	cout<<"Masukkan huruf :";
	cin>>n;
	
	for(auto &c : n ) c = tolower(c);
	
	if(n == "a" ||n == "i" ||n == "u" ||n == "e" ||n == "o"){
		cout<< "Huruf Ini Adalah Huruf Fokal"<<endl;
	}else{
		cout<<"Huruf ini adalah huruf Kosonan"<<endl;
	}
	return 0;
}
