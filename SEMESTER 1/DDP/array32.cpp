#include<iostream>
using namespace std;

int main(){
	int n,pilih,jumlah1,jumlah,kali1,kali2;
	
	
	while(true){
	cout<<"masukkan jumlah array nya :";cin>>n;
	
	int angka[n];
		
	cout<<"PROGRAM KAH "<<endl;
	cout<<"1.angka ganjil \n2.angka genap \n3.penjumlahan bilangan genap \n4.penjumlahan ganjil \n5.perkalian ganjil dan genap"<<endl;
	
	for(int i=0;i<n;i++){
		cout<<"Angka ke -"<<i<<" :";
		cin>>angka[i];
	}
	
	cout<<"\nmasukkan pilihan anda :";cin>>pilih;
	
	if(pilih == 1){
		for(int i=0;i<n;i++){
			if(angka[i]%2 !=0){
				cout<<"bilangan "<<angka[i]<<" adalah bilangan ganjil "<<endl;
			}
		}
		system("pause");
		system("cls");		
		continue;
	}else if(pilih == 2){
		for(int i=0;i<n;i++){
			if(angka[i]%2 ==0){
				cout<<"bilangan "<<angka[i]<<" adalah bilangan genap "<<endl;
			}
		}
		system("pause");
		system("cls");		
		continue;
	}else if(pilih ==3){
		cout<<"penjumlahan array bilangan genap"<<endl;
		for(int i=0;i<n;i++){
			if(angka[i]%2 ==0){
				cout<<angka[i]<<" "<<endl;
				jumlah1+=angka[i];				
			}
		}
		cout<<"hasil penambahan bilangan genap adalah :"<<jumlah1<<endl;
		
		
		system("pause");
		system("cls");		
		continue;
	}else if(pilih == 4){
		cout<<"penjumlahan array bilangan ganjil"<<endl;
		for(int i=0;i<n;i++){
            if(angka[i]%2 != 0){
                cout << angka[i] << " ";
                jumlah+=angka[i];
            } 
        }	
		
		cout<<"hasil penambahan bilangan ganjil adalah :"<<jumlah<<endl;
		system("pause");
		system("cls");		
		continue;
	}else if(pilih ==5){
		cout << "Perkalian antara array ganjil dari angka adalah: "<< endl;
        for(int i=0;i<n;i++){
            if(angka[i]%2 != 0){
                cout << angka[i] << " ";
                kali1*=angka[i];
            } 
        }
        cout << "\nTotalnya adalah " << kali1<< endl;
        
        cout << "Perkalian antara array genap dari angka adalah: "<< endl;
        for(int i=0;i<n;i++){
            if(angka[i]%2 == 0){
                cout << angka[i] << " ";
                kali2*=angka[i];
            } 
        }
        cout << "\nTotalnya adalah " << kali2<< endl;
        system("pause");
		system("cls");		
		continue;
	}
	}
	
	
	return 0;
}
