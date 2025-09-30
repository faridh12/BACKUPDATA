#include<iostream>
using namespace std;

const int max_baris =100;
const int max_kolom =100;

void cetakarray(int arr[max_baris][max_kolom],int baris,int kolom){
	for(int i=0;i<baris;i++){
		for(int j=0;j<kolom;j++){
			cout<<arr[i][j]<<" ";
		}
		cout<<endl;
	}
}

void penjumlahan(int arr1[max_baris][max_kolom],int arr2[max_baris][max_kolom],int baris,int kolom){
	int hasil[max_baris][max_kolom];
	for(int i=0;i<baris;i++){
		for(int j=0;j<kolom;j++){
			hasil[i][j]=arr1[i][j]+arr2[i][j];
		}
	}
	cout<<"hasil penjumlahan :"<<endl;
	cetakarray(hasil,baris,kolom);
}

void pengurangan(int arr1[max_baris][max_kolom],int arr2[max_baris][max_kolom],int baris,int kolom){
	int hasil[max_baris][max_kolom];
	for(int i=0;i<baris;i++){
		for(int j=0;j<kolom;j++){
			hasil[i][j]=arr1[i][j]-arr2[i][j];
		}
	}
	cout<<"hasil pengurangan :"<<endl;
	cetakarray(hasil,baris,kolom);
}

int main(){
	
	int pilihan,kolom,baris,hasil;
	int arr1[max_baris][max_kolom], arr2[max_baris][max_kolom];
	
	
	cout<<"menupilihan"<<endl;
	cout<<"1.penjumlahan "<<endl;
	cout<<"2.pengurangan "<<endl;
	cout<<"pilihan :";cin>>pilihan;
	
	if(pilihan ==1||pilihan ==2){
		cout<<"masukkan ukuran array baris :";cin>>baris;
		cout<<"masukkan ukuran array kolom :";cin>>kolom;
		
		cout<<"masukkan elemen array1 :"<<endl;
		for(int i=0;i<baris;i++){
			for(int j=0;j<kolom;j++){
				cout<<"A["<<i<<"]["<<j<<"] :";
				cin>>arr1[i][j];
			}
			cout<<endl;
		}
		
		cout<<"masukkan elemen array2 :"<<endl;
		for(int i=0;i<baris;i++){
			for(int j=0;j<kolom;j++){
				cout<<"A["<<i<<"]["<<j<<"] :";
				cin>>arr2[i][j];
			}
			cout<<endl;
		}
		
		if(pilihan ==1){
			penjumlahan(arr1,arr2,kolom,baris);
		}else if(pilihan ==2){
			pengurangan(arr1,arr2,kolom,baris);
		}
		
	}else{
		cout<<"program vailed"<<endl;
	}
	
	return 0;
	
}
