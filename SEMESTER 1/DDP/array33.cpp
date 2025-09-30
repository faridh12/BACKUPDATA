#include<iostream>
using namespace std;

int main(){
    
 while(true){
        int pilih,jumlah1=0,jumlah2=0,kali1=1,kali2=1,n;
    int ganja[100];
    
    cout << "##==Program penghitungan ganjil genap Array==##" << endl;
    cout << "Pilih program:\n1. Bilangan ganjil\n2. Bilangan genap\n3. Penjumlahan bilangan ganjil dan genap\n4. Perkalian bilangan ganjil dan genap\n5. Keluar" <<endl;
    cout<<"masukkan jumlah array :";
    cin>>n;
    
   
    for(int i=0;i<n;i++){
        cout << "Angka ke - "<<i << ": ";
        cin >> ganja[i];
    }
    
    cout << "\nPilih program anda (1-5): ";
    cin >> pilih;
    
    if(pilih==1){
        // menampilkan bilangan ganjil
        for(int i=0;i<n;i++){
            if(ganja[i]%2 != 0){
                cout << "Angka ke - " << i << ", yaitu " << ganja[i]<< " adalah angka ganjil!" << endl;
            }
        }
        
        system("pause");
        system("cls");
        continue;
    }else if(pilih==2){
        // menampilkan bilangan genap
        for(int i=0;i<n;i++){
            if(ganja[i]%2 == 0){
                cout << "Angka ke - " << i << ", yaitu " << ganja[i]<< " adalah angka genap!" << endl;
            }
        }
        
        system("pause");
        system("cls");
        continue;
        
    }else if(pilih==3){
    	// penjumlahan ganjil dan genap
        cout << "Penjumlahan antara array ganjil dari angka adalah: "<< endl;
        for(int i=0;i<n;i++){
            if(ganja[i]%2 != 0){
                cout << ganja[i] << " ";
                jumlah1+=ganja[i];
            } 
        }
        cout << "\nTotalnya adalah " << jumlah1<< endl;
        
        cout << "\nPenjumlahan antara array genap dari angka adalah: "<< endl;
        for(int i=0;i<n;i++){
            if(ganja[i]%2 == 0){
                cout << ganja[i] << " ";
                jumlah2+=ganja[i];
            } 
           
        }
         cout << "\nTotalnya adalah " << jumlah2 << endl;
        
        system("pause");
        system("cls");
        continue;
        
    }else if(pilih==4){
        // Program perkalian array
        cout << "Perkalian antara array ganjil dari angka adalah: "<< endl;
        for(int i=0;i<n;i++){
            if(ganja[i]%2 != 0){
                cout << ganja[i] << " ";
                kali1*=ganja[i];
            } 
        }
        cout << "\nTotalnya adalah " << kali1<< endl;
        
        cout << "\nPerkalian antara array genap dari angka adalah: "<< endl;
        for(int i=0;i<n;i++){
            if(ganja[i]%2 == 0){
                cout << ganja[i] << " ";
                kali2*=ganja[i];
            } 
        }
        cout << "\nTotalnya adalah " << kali2<< endl;
        
        system("pause");
        system("cls");
        continue;
        
    }else if(pilih==5){
        break;
    }else {
        cout << "Masukan tidak sesuai!" << endl;
              system("pause");
        system("cls");
        continue;
    }
 }
    
    return 0;
}
