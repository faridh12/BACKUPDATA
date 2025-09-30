#include<iostream>
using namespace std;

class buku{
    private:
    int harbuk=50000;
    int modal=30000;
    int jmlhbuku=10;
    int total1=0;
    int total2=0;
    int diskon=0;
    int jumbuk;
    int totalbeli=0;
    int totalbuku=0;
    int pil;
    int pil2;
    int bayar;
    string namabuku[100]={"BULAN","BINTANG","NEGRI 5 MENARA"
        ,"LASKAR PELANGI","ONE PIECE","NARUTO","TUNTUNAN SHALAT"
        ,"CPNS","MODUL ALPROM SIGMA","DISABILITAS"};
    string nama1;
    string nama2;
    
    public:
    void menu();

};

void buku::menu(){
    cout<<"===================----------===================="<<endl;
    cout<<"       SELAMAT DATANG DI TOKO BUKU GARENG        "<<endl;
    cout<<"===================----------===================="<<endl;
    cout<<"Semua Buku Memiliki Harga Yang Sama Yitu : Rp.50.000"<<endl;
    cout<<"Jika Membeli 5 Buku ke atas Ada Diskon 10% "<<endl;
    cout<<"Maksimal Hanya Memilih 2 Buku per sekali Transaksi!!"<<endl;
    cout<<"Silahkan pilih buku anda :"<<endl;
    
    for(int i=0;i<jmlhbuku;i++){
        cout<<i+1<<". "<<namabuku[i]<<endl;
    }

    cout<<"0. Program selesai "<<endl;
    cout<<"Masukkan Buku pilihan anda(no) : ";cin>>pil;
    nama1=namabuku[pil-1];
    cout<<"Masukkan jumlah Buku :";cin>>jumbuk;
    total1=jumbuk*harbuk;
    string ya;
    cout<<"\n\nApakah anda ingin Memilih buku lagi ?(ya/tidak) : ";cin>>ya;

    if(ya=="ya"||ya=="YA"){
        for(int i=0;i<jmlhbuku;i++){
            cout<<i+1<<". "<<namabuku[i]<<endl;
        }
    
        cout<<"0. Program selesai "<<endl;
        cout<<"Masukkan Buku pilihan anda(no) : ";cin>>pil2;
        nama2=namabuku[pil2-1];
        cout<<"Masukkan jumlah Buku :";cin>>jumbuk;
        total2=jumbuk*harbuk;
        system("pause");
    }

    cout<<"========================================"<<endl;
    cout<<"\n\n-----------------------------------------"<<endl;
    cout<<"       Daftar Belanja Buku Anda         "<<endl;
    cout<<"----------------------------------------"<<endl;
    cout<<"1. Nama Buku : "<<nama1<<endl;
    cout<<"   Harga     : "<<total1<<endl;
    
    if(ya=="ya"||ya=="YA"){
        cout<<"----------------------------------------"<<endl;
        cout<<"2. Nama Buku : "<<nama2<<endl;
        cout<<"   Harga     : "<<total2<<endl;
        totalbeli=total1+total2;
    }else{
        totalbeli=total1;
    }
    cout<<"----------------------------------------"<<endl;
    if(totalbeli>=250000){
        cout<<"   Anda Mendapat Diskon 10% "<<endl;
        totalbeli=totalbeli-(totalbeli*10/100);
        cout<<"   Total Belanja anda : "<<totalbeli<<endl;
    }else{
        cout<<"   Total belanja Anda : "<<totalbeli<<endl;
    }
    cout<<"----------------------------------------"<<endl;
    cout<<"========================================"<<endl;
    
    
    do{
        cout<<"\n\nSilahkan Masukkan Jumlah yang harus di bayarkan : ";cin>>bayar;
        if(bayar<totalbeli){
            system("cls");
            cout<<"Uang Anda Tidak cukup Mohon Masukkan pembayaran ulang!!"<<endl;
            system("pause");
        }
       

    }while(bayar<totalbeli);

    if(bayar==totalbeli){
        cout<<"============================================="<<endl;
        cout<<"------------- Baik Terima Kasih -------------"<<endl;
        cout<<"============================================="<<endl;
    }else if(bayar>totalbeli){
        cout<<"Total Pembayaran : "<<bayar<<endl;
        cout<<" Kembalian Anda  : "<<bayar-totalbeli<<endl;
        cout<<"============================================="<<endl;
        cout<<"------------- Baik Terima Kasih -------------"<<endl;
        cout<<"============================================="<<endl;
    }
    
    system("pause");
    system("cls");
    totalbeli=total1+total2;
    totalbuku=totalbeli/50000;
    modal=modal*totalbuku;
    diskon=totalbeli-totalbeli*10/100;
    cout<<"--------------==========---------------"<<endl;
    cout<<"========== LAPORAN PENJUALAN =========="<<endl;
    cout<<"--------------==========---------------"<<endl;
    cout<<"  JUMLAH BUKU TERJUAL : "<<totalbeli/50000<<endl;
    cout<<"  TOTAL HARGA NORMAL : Rp."<<totalbeli<<endl;
    if(totalbeli>=250000){
        cout<<"  DISKON : Rp."<<totalbeli-diskon<<endl;
        cout<<"  HARGA SETELAH DISKON : Rp."<<diskon<<endl;
        cout<<"  KEUNTUNGAN BERSIH : Rp."<<modal<<endl;
        cout<<"  Per KARYAWAN : Rp."<<modal/3<<endl;
    }else{
        cout<<"  KEUNTUNGAN BERSIH : Rp."<<modal<<endl;
        cout<<"  Per KARYAWAN : Rp."<<modal/3<<endl;
        cout<<"======================================="<<endl;
    }
   
    
    system("pause");
    cout<<"\n\nAPAKAH ANDA INGIN ULANGI PROGRAM (ya/tidak) :";cin>>ya;

    if(ya=="ya"||ya=="Ya"){
        system("cls");
        total1 = 0;
        total2 = 0;
        nama1 = "";
        nama2 = "";
        menu();
    }else{
        system("cls");
        cout<<"=========================================="<<endl;
        cout<<"|       PROGRAM ANDA TELAH SELESAI       |"<<endl;
        cout<<"=========================================="<<endl;
        cout << "  /\\_/\\" << endl;
        cout << " ( -.- )" << endl;
        cout << "  > _ <" << endl;
        cout << " /     \\" << endl;
        cout << "|       |" << endl;
        cout << " \\_____/" << endl;
        cout << "   | |" << endl;
        cout << "\nIni kucingku yang sedang duduk! " << endl;
        cout << "TERIMA KASIH!!!!"<<endl;
        return ;
    }

    
   

}


int main(){
    buku x;
    x.menu();

    return 0;
}