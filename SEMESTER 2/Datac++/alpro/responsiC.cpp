#include<iostream>
#include<fstream>
using namespace std;


class portal{
    private:
    string matkul[100];
    int sks[100];
    int harga[100];
    int nilai[100];
    int jmlh=0;
    int pil;
    int totalsks=0;
    int totalspp=0;
    int bayar=0;
    string tanggal="7/8/2025";
    char kelas='D';
    long long int nim=2400018237;
    string cari;
    public:
    void daftar();
    void bayarspp();
    void menu();
    void ceknilai();
    void sortdes();
    void sortas();
    void searchmatkul();
    void exportkrsfile();
    void cetakkrsfile();
};

void portal::exportkrsfile(){
    ofstream file("far.txt");
    if(file.is_open()){
        file<<"=============================================================================================================="<<endl;
        file<<"     ====================================     KRS ANGKATAN 2024       ===================================     "<<endl;
        file<<"=============================================================================================================="<<endl;
        for(int i=0;i<jmlh;i++){
            file<<i+1<<". Kelas : "<<kelas<<"  Mata Kuliah : "<<matkul[i]<<"  SKS : "<<sks[i]<<"  Tanggal : "<<tanggal<< "  ID/NIM : "<<nim<<endl;
            file<<"-------------------------------------------------------------------------------------------------------------------------------"<<endl;
        }


        file.close();
        cout<<"Data berhasil di unggah"<<endl;
    }else{
        cout<<"gagal membuka file"<<endl;
    }
    system("pause");
    system("cls");
    menu();
}

void portal::cetakkrsfile(){
    ifstream file("far.txt");
    if(file.is_open()){
        string line;
        while(getline(file,line)){
            cout<<line<<endl;
        }
        file.close();
    }else{
        cout<<"file gagal di buka"<<endl;
    }
    system("pause");
    system("cls");
    menu();

}

void portal::searchmatkul(){
    cout<<"Cari Mata kuliah :"<<endl;
    cout<<"Masukkan Nama Mata Kuliah yang anda ingin kan :";
    cin>>cari;

    for(int i=0;i<jmlh;i++){
        if(cari==matkul[i]){
            cout<<"Mata Kuliah :"<<matkul[i]<<endl;
            cout<<"Jumlah sks :"<<sks[i]<<endl;
        }
    }

    system("pause");
    system("cls");
    menu();

}

void portal::sortdes(){
    for(int i=0;i<jmlh;i++){
        for(int j=0;j<jmlh-i;j++){
            if(nilai[j]<nilai[j+1]){
                swap(nilai[j],nilai[j+1]);
                swap(sks[j],sks[j+1]);
                swap(matkul[j],matkul[j+1]);
                swap(harga[j],harga[j+1]);
            }
        }
    }
    for(int i=0;i<jmlh;i++){
        cout<<"=================================="<<endl;
        cout<<"Mata Kuliah : "<<matkul[i]<<endl;
        cout<<"Nilai : "<<nilai[i]<<endl;
        cout<<"----------------------------------"<<endl;

    }
    system("pause");
    system("cls");
    ceknilai();
}

void portal::sortas(){
    for(int i=0;i<jmlh;i++){
        for(int j=0;j<jmlh-i;j++){
            if(nilai[j]>nilai[j+1]){
                swap(nilai[j],nilai[j+1]);
                swap(sks[j],sks[j+1]);
                swap(matkul[j],matkul[j+1]);
                swap(harga[j],harga[j+1]);
            }
        }
    }
    for(int i=0;i<jmlh;i++){
        cout<<"=================================="<<endl;
        cout<<"Mata Kuliah : "<<matkul[i]<<endl;
        cout<<"Nilai : "<<nilai[i]<<endl;
        cout<<"----------------------------------"<<endl;

    }
    system("pause");
    system("cls");
    ceknilai();
}

void portal::ceknilai(){
    cout<<"==========================="<<endl;
    cout<<"        MENU NILAI         "<<endl;
    cout<<"==========================="<<endl;
    cout<<"1. Urutkan nilai dari terkecil"<<endl;
    cout<<"2. Urutkan nilai dari yang terbesar"<<endl;
    cout<<"0. Kembali"<<endl;
    cout<<"Masukkan pilihan :";cin>>pil;
    switch(pil){
        case 1:
            system("cls");
            sortas();
            break;
        case 2:
            system("cls");
            sortdes();
            break;
        case 0:
        system("cls");
        menu();
        break;
        default:
        cout<<"pilihan tidak valid"<<endl;
        break;

    }
}

void portal::daftar(){
    system("cls");
    string ya;
    cout<<"============================================"<<endl;
    cout<<"              DAFTAR MATA KULIAH            "<<endl;
    cout<<"============================================"<<endl;
    do{
        cout<<"Masukkan Mata kuliah :";
        cin.ignore();
        getline(cin,matkul[jmlh]);
        cout<<"Masukkan jumlah sks :";
        cin>>sks[jmlh];
        cout<<"masukkan nilai : ";
        cin>>nilai[jmlh];
        if(sks[jmlh]==3){
            harga[jmlh]=75000;
        }else if(sks[jmlh]==2){
            harga[jmlh]=50000;
        }else if(sks[jmlh]==1){
            harga[jmlh]=25000;
        }
        jmlh++;

        cout<<"Apakah ingin tambah matkul lagi ?(ya/tidak) :";
        cin>>ya;

    }while(ya=="ya"||ya=="YA");
    system("pause");
    system("cls");
    menu();
}

void portal::bayarspp(){
    for(int i=0;i<jmlh;i++){
        totalsks+=sks[i];
        totalspp+=harga[i];
    }
    do{
        cout<<"============================"<<endl;
        cout<<"    TOTAL TAGIHAN ANDA      "<<endl;
        cout<<"----------------------------"<<endl;
        cout<<"Total SKS : "<<totalsks<<endl;
        cout<<"Total SPP : "<<totalspp<<endl;

        cout<<"----------------------------"<<endl;
        cout<<"Melakukan Pembayaran :"<<endl;
        cout<<"Masukkan jumlah uang yang ingin anda bayarkan :";
        cin>>bayar;
    }while(bayar<totalspp);


    if(bayar==totalspp){
        system("cls");
        cout<<"Terima kasih telah melakukan pembayaran"<<endl;
        cout<<endl;
        if(totalspp<0){
            totalspp=0;
        }
        cout<<"============================"<<endl;
        cout<<"    TOTAL TAGIHAN ANDA      "<<endl;
        cout<<"----------------------------"<<endl;
        cout<<"Total SKS : "<<totalsks<<endl;
        cout<<"Total SPP : "<<totalspp-bayar<<endl;
        system("pause");
        system("cls");
    }else if(bayar>totalspp){
        cout<<"Terima kasih telah melakukan pembayaran"<<endl;
        cout<<"Uang kembalian anda :"<<bayar-totalspp<<endl;
        totalspp=totalspp-bayar;
        if(totalspp<0){
            totalspp=0;
        }
        cout<<endl;
        cout<<"============================"<<endl;
        cout<<"    TOTAL TAGIHAN ANDA      "<<endl;
        cout<<"----------------------------"<<endl;
        cout<<"Total SKS : "<<totalsks<<endl;
        cout<<"Total SPP : "<<totalspp<<endl;
        system("pause");
        system("cls");
    }
    menu();
}

void portal::menu(){
    cout<<"============================="<<endl;
    cout<<"        MENU PORTAL          "<<endl;
    cout<<"============================="<<endl;
    cout<<"1. Daftar mata kuliah"<<endl;
    cout<<"2. Pembayaran spp"<<endl;
    cout<<"3. Cek nilai "<<endl;
    cout<<"4. cari mata kuliah"<<endl;
    cout<<"5. export file ke txt"<<endl;
    cout<<"6. lihat krs dari file txt"<<endl;
    cout<<"0. keluah"<<endl;
    cout<<"Masukkan pilihan : ";
    cin>>pil;

    switch(pil){
        case 1:
            system("cls");
            daftar();
            break;
        case 2:
            system("cls");
            bayarspp();
            break;
        case 3:
            system("cls");
            ceknilai();
            break;
        case 4:
            system("cls");
            searchmatkul();
            break;
        case 5:
            system("cls");
            exportkrsfile();
            break;
        case 6:
            system("cls");
            cetakkrsfile();
            break;
        case 0:;
            system("cls");
            cout<<"PROGRAM SELESAI"<<endl;
            break;
        default:
            cout<<"pilihan tidak valid";
            break;

    }
}

int main(){
    portal x;
    x.menu();

    return 0;
}
