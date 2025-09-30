#include<iostream>
using namespace std;

void penjumlahan(int array1[],int array2[],int hasil[],int size){
	for(int i=0;i<size;i++){
		hasil[i]= array1[i]+array2[i];
	}
}

void pengurangan(int array1[],int array2[],int hasil[],int size){
	for(int i=0;i<size;i++){
		hasil[i]=array1[i]-array2[i];
	}
}

void perkalian(int array1[],int array2[],int hasil[],int size){
	for(int i=0;i<size;i++){
		hasil[i]=array1[i]*array2[i];
	}
}

void pembagian(int array1[],int array2[],int hasil[],int size){
	for(int i=0;i<size;i++){
		hasil[i]=array1[i]/array2[i];
	}
}

void tampilkanhasil(int hasil[],int size){
	for(int i=0;i<size;i++){
		cout<<hasil[i]<<" ";
	}
	cout<<endl;
}

void tampilkanarray1(int array1[],int size){
	for(int i=0;i<size;i++){
		cout<<array1[i]<<" ";
	}
	cout<<endl;
}

void tampilkanarray2(int array2[],int size){
	for(int i=0;i<size;i++){
		cout<<array2[i]<<" ";
	}
	cout<<endl;
}
int main(){
	
	int size,pilihan;
	
	cout<<"masukkan size pada array :";cin>>size;
	
	int array1[size],array2[size],hasil[size];
	
	cout<<"\nNOTE array tidak boleh bernilai :0\n"<<endl;
	cout<<"masukkan nilai array 1 :"<<endl;
	for(int i=0;i<size;i++){
		cout<<" indeks ke-"<<i+1<<":";cin>>array1[i];
	}
	cout<<"masukkan nilai array 2 :"<<endl;
	for(int i=0;i<size;i++){
		cout<<" indeks ke-"<<i+1<<":";cin>>array2[i];
	}
	
	do{
		
		cout << "\nMenu Operasi Array:" << endl;
        cout << "1. Penjumlahan 2 array" << endl;
        cout << "2. Pengurangan 2 array" << endl;
        cout << "3. Perkalian 2 array" << endl;
        cout << "4. Pembagian 2 array" << endl;
        cout<<"masukkan pilihan :";cin>>pilihan;
        
        switch(pilihan){
        	case 1:penjumlahan(array1,array2,hasil,size);
        	cout<<"Array 1 :";
        	tampilkanarray1(array1,size);
        	cout<<"Array 2 :";
        	tampilkanarray2(array2,size);
        	cout<<"Hasilnya adalah :";
        	tampilkanhasil(hasil,size);
        	break;
        	case 2:pengurangan(array1,array2,hasil,size);
        	cout<<"Array 1 :";
        	tampilkanarray1(array1,size);
        	cout<<"Array 2 :";
        	tampilkanarray2(array2,size);
        	cout<<"Hasilnya adalah :";
        	tampilkanhasil(hasil,size);
        	break;
        	case 3:perkalian(array1,array2,hasil,size);
        	cout<<"Array 1 :";
        	tampilkanarray1(array1,size);
        	cout<<"Array 2 :";
        	tampilkanarray2(array2,size);
        	cout<<"Hasilnya adalah :";
        	tampilkanhasil(hasil,size);
        	break;
        	case 4:pembagian(array1,array2,hasil,size);
        	cout<<"Array 1 :";
        	tampilkanarray1(array1,size);
        	cout<<"Array 2 :";
        	tampilkanarray2(array2,size);
        	cout<<"Hasilnya adalah :";
        	tampilkanhasil(hasil,size);
        	break;
		}
		
	}while(pilihan !=6);
	
	return 0;
}


