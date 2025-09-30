#include<iostream>
#include <iomanip>
#include <string>
using namespace std;

class supermarket {
private:
    string user;
    string pw;
    string *arrnama;
    int *arrharga;
    int n;
    int i;

public:
    bool login(string pw,string user);
    void inputbrg();
    void editbrg();
    void display();
    void pesan();
    
};

bool supermarket::login(string pw,string user){
    pw= "2400018237";
    user ="admin","Admin","ADMIN";

    cout << "Masukkan Username : ";
    cin >> user;
    cout << "Masukkan Password : ";
    cin >> pw;
    if(user == "admin"&& user == "Admin" && user == "ADMIN" || pw== "2400018237"){
       cout<<"Anda Masuk \n";
       return true;


    }else if(user != "admin"||user != "Admin" || user != "ADMIN" && pw!="2400018237"){
        cout<<"Username atau pasword anda salah \n";
        return login(pw,user);

    }
     if(pw != "2400018237" ) {
        cout<<"Password anda salah \n";
        return login(pw,user);
    }

}



void supermarket::inputbrg(){

        cout<<"\nHalo Admin Berapa jumlah barang yang ingin anda masukkan :";
        cin>>n;
        arrnama = new string[n];
        arrharga = new int[n];
        cout<<"\nBaiklah Silahkan Masukkan Barang Beserta Harga nya :"<<endl;

        for(int i=0;i<n;i++){
            cout<<"Masukkan Barang "<<i+1<<" :";
            cin.ignore();
            getline(cin,arrnama[i]);

            cout<<"Masukkan Harga barang ke "<<i+1<<" :";
            cin>>arrharga[i];
            cout<<endl;
        }
        cout<<"\nMenu makanan yang tersedia"<<endl;
        for(int j=0;j<n;j++){

            cout<<j+1<<"."<<arrnama[j]<<" :   Rp."<<arrharga[j]<<"\n";
        }

}
void supermarket::editbrg(){
    char edit;
    cout<<"Apakah anda ingin mengedit barang ? (y/n) :";
    cin>>edit;
    int pil;

    if(edit =='y'|| edit =='Y'){
       do{
         cout<<"\nMenu Yang akan di edit\n"<<endl;
        for(int j=0;j<n;j++){
            cout<<j+1<<"."<<arrnama[j]<<" :   Rp."<<arrharga[j]<<"\n";
        }
        cout<<"100.Selesai edit";
        cout<<"\npilih menu yang akan di edit :";
        cin>>pil;

       if(pil-1<pil && pil !=100){
         cout<<"\nNama awal :"<<arrnama[pil-1];
            cout<<"\nHarga awal :"<<arrharga[pil-1];
            cin.ignore();
            cout<<"\nUbah Nama :";getline(cin,arrnama[pil-1]);
            cout<<"Ubah Harga :"; cin>>arrharga[pil-1];
       }else if(pil== 100){
           cout<<"Program edit selesai";
       }
       }while(pil !=100);
       display();

    }

}
void supermarket::display(){
     cout<<"\n\nMenu Yang Tersedia Kini"<<endl;
       for(int j=0;j<n;j++){
            cout<<j+1<<"."<<arrnama[j]<<" :   Rp."<<arrharga[j]<<"\n";
        }
}

void supermarket::pesan(){
    int pil;
    int total=0;
    int total1;
    int total2;
    int uang;
    cout<<"100. struck Pesanan dan selesai"<<endl;
    do{
         cout<<"\nMasukkan Pilihan anda :";
    cin>>pil;
     if(pil-1<pil && pil !=100){
        cout<<"\nAnda memilih"<<endl;
        cout<<arrnama[pil-1]<<"  Harga : Rp."<<arrharga[pil-1];
        total +=arrharga[pil-1];
       }else if(pil== 100){
           total1=(total*15)/100;
            total2=total-total1;
            cout<<"Total pembayaran :"<<total<<endl;
            cout<<"Uang yang di terima admin :";
            cin>>uang;
            system("pause");
            system("cls");
            if(uang >total){
                cout<<"\n========STRUCK PEMBAYARAN========";
                cout<<"\nPESANAN ANDA : "<<total<<endl;
                for(int j=0;j<n;j++){
                    cout<<j+1<<"."<<arrnama[j]<<" Harga      : Rp."<<arrharga[j]<<"\n";
                }
                cout<<"\nTOTAL PEMBAYARAN  :"<<endl;
                cout<<"Total       :"<<total<<endl;

                if(total>100000){
                    cout<<"\nAnda mendapat diskon sebesar 15% jadi total belanja anda adalah :"<<total2;
                    cout<<"\n\nUang yang di terima       :"<<uang<<endl;
                    cout<<"Uang Kembalian       :"<<uang-total2<<endl;
                }
                cout<<"\n\nUang yang di terima       :"<<uang<<endl;
                cout<<"Uang Kembalian       :"<<uang-total<<endl;
            }else if(uang<total){
                cout<<"\n========STRUCK PEMBAYARAN========";
                cout<<"\nPESANAN ANDA : "<<total<<endl;
                for(int j=0;j<n;j++){
                    cout<<j+1<<"."<<arrnama[j]<<" Harga      : Rp."<<arrharga[j]<<"\n";
                }
                cout<<"\nTOTAL PEMBAYARAN  :"<<endl;
                cout<<"Total       :"<<total<<endl;
                cout<<"\n\nUang yang di terima       :"<<uang<<endl;
                cout<<"Uang Anda kurang       :"<<uang-total<<endl;
            }


       }


    }while(pil!=100);
system("pause");
            system("cls");

}


int main() {
    string user;
    string pw;
    supermarket x;
    int pilihan;
    do{
    cout<<"\n\nHALO PILIH SEBAGAI ADMIN ATAU CLIENT"<<endl;
    cout<<"1.Admin"<<endl;
    cout<<"2.Pelanggan"<<endl;
    cout<<"0.Proghram selesai"<<endl;
    cout<<"Masukkan Pilihan :";
    cin>>pilihan;
    switch(pilihan){
    case 1:
        cout<<"\nHALO ADMIN\n"<<endl;
        x.login(pw,user);
        x.inputbrg();
        x.editbrg();
        break;
    case 2:
        cout<<"\nHALO PELANGGAN SELAMAT DATANG "<<endl;
        cout<<"KITA ADA BEBERAPA MENU YANG TERSEDIA"<<endl;
        x.display();
        x.pesan();
        break;
    case 3 ... 100:
        cout<<"\nPilihan tidak ada mohon pilih ulang"<<endl;
        break;
    default:
        cout<<"program selesai";
        break;
    }

    }while(pilihan != 0);


    cout<<"Halo selamat datang di warung makan mbok yemm"<<endl;


    return 0;
}
