#include<iostream>
using namespace std;

const int maxkol =100;
const int maxbar =100;

void cetakarray(int arr[maxkol][maxbar],int baris,int kolom){
	for(int i=0;i<baris;i++){
		for(int j=0;j<kolom;j++){
			cout<<arr[i][j]<<" ";
		}
		cout<<endl;
	}
	
}

void perkalian(int arr1[maxkol][maxbar],int arr2[maxkol][maxbar],int baris,int kolom){
	int hasil[maxkol][maxbar];
	for(int i=0;i<baris;i++){
		for(int j=0;j<kolom;j++){
			hasil [i][j]=arr1[i][j]*arr2[i][2];
		}
	}
	cout<<"hasil perkalian :"<<endl;
	cetakarray(hasil,baris,kolom);
}

int main(){
	int baris,kolom;
	int arr1[maxkol][maxbar],arr2[maxkol][maxbar];
	
	cout<<"masukkan batas baris :";cin>>baris;
	cout<<"masukkan batas kolom :";cin>>kolom;
	
	cout<<"masukkan elemen array 1 :"<<endl;
	for(int i=0;i<baris;i++){
		for(int j=0;j<kolom;j++){
			cout<<"A["<<i<<"]["<<j<<"] :";
			cin>>arr1[i][j];
		}
		cout<<endl;
	}
	
	cout<<"masukkan elemen array 2 :"<<endl;
	for(int i=0;i<baris;i++){
		for(int j=0;j<kolom;j++){
			cout<<"A["<<i<<"]["<<j<<"] :";
			cin>>arr2[i][j];
		}
		cout<<endl;
	}
	
	perkalian(arr1,arr2,kolom,baris);
	
	return 0;
	
	
}
