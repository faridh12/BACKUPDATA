#include<iostream>
using namespace std;
 
 
 struct mahasiswa{
 	string nim;
 	string nama;
 	
 };
 
 int main(){
 	mahasiswa mhs[5];
 	
 	mhs[5].nama ={"adi","alif","udin","sarif","ren"};
 	mhs[5].nim={"237","244","267","243","255"};
 	
 	cout<<"Data mahasiswa "<<endl;
 	cout<<"Nim :"<<mhs[0].nim<<endl;
 	cout<<"Nama :"<<mhs[0].nama<<endl;
 	
 }
