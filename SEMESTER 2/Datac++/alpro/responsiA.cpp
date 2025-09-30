#include<iostream>
#include<string>
#include<fstream>
using namespace std;

class toko{
    private:
    string namaBarang[100];
    int hargaBarang[100];
    string katgoribarang[100];
    int jumlahBarang=0;
    int pil;
    string carina;
    int carihar;
    string carikat;

    public:
    void menu();
    void tambahBarang();
    void tampilBarang();
    void cariBarang();
    void cariharga();
    void carikateg();
    void carinama();
    void hapusBarang();
    void editbarang();
    void tambahbarang1();
    void perbarui();
    void sortingbar();
    void sortnama();
    void sortharga();
    void sortingkat();
    void exportfile();
    void importfile();
};

void toko::exportfile(){
    ofstream file("c:/farid1.txt");
    if(!file.is_open()){
        cout<<"gagal membuka file"<<endl;
        return ;
    }

    file<<"============================"<<endl;
    file<<"Daftar Barang yang Tersedia "<<endl;
    file<<"============================"<<endl;
    if(jumlahBarang == 0){
        file<<"Tidak ada barang yang tersedia!"<<endl;
    }
    for(int i=0; i<jumlahBarang; i++){
        file<<"Barang "<<i+1<<": "<<namaBarang[i]<<endl;
        file<<"Harga: "<<hargaBarang[i]<<endl;
        file<<"Kategori: "<<katgoribarang[i]<<endl;
        file<<"----------------------------"<<endl;
    }

    file.close();
    cout<<"Data berhasil di simpan"<<endl;
    system("pause");
    system("cls");
    menu();

}

void toko::importfile(){
    ifstream file("farid1.txt");
    if(!file.is_open()){
        cout<<"gagal membuka file"<<endl;
        return ;
    }

    string line;
    while(getline(file,line)){
        cout<<line<<endl;
    }

    file.close();
   cout << "Data pengiriman berhasil dibaca dari file!" << endl;
    system("pause");
    system("cls");
    menu();

}

void toko::sortnama(){
    for(int i=0;i<jumlahBarang-1;i++){
        for(int j=0;j<jumlahBarang-i-1;j++){
            if(namaBarang[j]>namaBarang[j+1]){
                swap(namaBarang[j],namaBarang[j+1]);
                swap(hargaBarang[j],hargaBarang[j+1]);
                swap(katgoribarang[j],katgoribarang[j+1]);
            }
        }
    }
    tampilBarang();
    system("pause");
    system("cls");
    sortingbar(); // Kembali ke menu sorting
}

void toko::sortharga(){
    for(int i=0;i<jumlahBarang-1;i++){
        for(int j=0;j<jumlahBarang-i-1;j++){
            if(hargaBarang[j]>hargaBarang[j+1]){
                swap(namaBarang[j],namaBarang[j+1]);
                swap(hargaBarang[j],hargaBarang[j+1]);
                swap(katgoribarang[j],katgoribarang[j+1]);
            }
        }
    }
    tampilBarang();
    system("pause");
    system("cls");
    sortingbar(); // Kembali ke menu sorting
}

void toko::sortingkat(){
    for(int i=0;i<jumlahBarang-1;i++){
        for(int j=0;j<jumlahBarang-i-1;j++){
            if(katgoribarang[j]>katgoribarang[j+1]){
                swap(namaBarang[j],namaBarang[j+1]);
                swap(hargaBarang[j],hargaBarang[j+1]);
                swap(katgoribarang[j],katgoribarang[j+1]);
            }
        }
    }
    tampilBarang();
    system("pause");
    system("cls");
    sortingbar(); // Kembali ke menu sorting
}

void toko::sortingbar(){
    cout<<"======================"<<endl;
    cout<<" Pilih urutan :"<<endl;
    cout<<"1. urut berdasarkan nama"<<endl;
    cout<<"2. urut berdasarkan harga"<<endl;
    cout<<"3. urut berdasarkan kategori"<<endl;
    cout<<"0. kembali"<<endl;
    cout<<"Masukkan pilihan  :";
    cin>>pil;

    switch(pil){
        case 1:
            system("cls");
            sortnama();
            break;
        case 2:
            system("cls");
            sortharga();
            break;
        case 3:
            system("cls");
            sortingkat();
            break;
        case 0:
            system("cls");
            menu();
            break;
        default:
            cout<<"pilihan tidak valid"<<endl;
            system("pause");
            system("cls");
            sortingbar();
            break;
    }
}

void toko::tambahbarang1(){
    tampilBarang();
    cout<<jumlahBarang+1<<". Masukkan Nama:";
    cin.ignore();
    getline(cin,namaBarang[jumlahBarang]);
    cout<<"Masukkan harga : ";
    cin>>hargaBarang[jumlahBarang];
    cout<<"Masukkan kategori : ";
    cin.ignore();
    getline(cin,katgoribarang[jumlahBarang]);
    jumlahBarang++;
    tampilBarang();
    system("pause");
    system("cls");
    editbarang(); // Kembali ke menu edit
}

void toko::perbarui(){
    tampilBarang();
    if(jumlahBarang == 0){
        cout<<"Tidak ada barang untuk diperbarui!"<<endl;
        system("pause");
        system("cls");
        editbarang();
        return;
    }
    
    cout<<"0. kembali"<<endl;
    cout<<" masukkan pilihan untuk di perbarui :";
    cin>>pil;
    if(pil==0){
        system("cls");
        editbarang();
        return;
    }
    if(pil < 1 || pil > jumlahBarang){
        cout<<"Pilihan tidak valid!"<<endl;
        system("pause");
        system("cls");
        perbarui();
        return;
    }
    
    cout<<"data sebelum :"<<endl;
    cout<<"================================="<<endl;
    cout<<pil<<". Nama barang :"<<namaBarang[pil-1]<<endl;
    cout<<"Harga barang : "<<hargaBarang[pil-1]<<endl;
    cout<<"Kategori : "<<katgoribarang[pil-1]<<endl;
    cout<<endl;
    cout<<"data sesudah :"<<endl;
    cout<<"================================="<<endl;
    cout<<pil<<". Nama barang :";
    cin.ignore();
    getline(cin,namaBarang[pil-1]);
    cout<<"Harga barang : ";
    cin>>hargaBarang[pil-1];
    cout<<"Kategori : ";
    cin.ignore();
    getline(cin,katgoribarang[pil-1]);
    
    cout<<"Barang berhasil diperbarui!"<<endl;
    system("pause");
    system("cls");
    editbarang();
}

void toko::editbarang(){
    cout<<"=========================="<<endl;
    cout<<"     MENU EDIT BARANG     "<<endl;
    cout<<"=========================="<<endl;
    cout<<"1. Tambah barang"<<endl;
    cout<<"2. Perbarui barang"<<endl;
    cout<<"3. Hapus barang"<<endl;
    cout<<"0. Kembali"<<endl;
    cout<<"Masukkan pilihan :";
    cin>>pil;
    switch(pil){
        case 1:
            system("cls");
            tambahbarang1();
            break;
        case 2:
            system("cls");
            perbarui();
            break;
        case 3:
            system("cls");
            hapusBarang();
            break;
        case 0:
            system("cls");
            menu();
            break;
        default:
            cout<<"Pilihan tidak valid";
            system("pause");
            system("cls");
            editbarang();
            break;
    }
}

void toko::hapusBarang(){
    tampilBarang();
    if(jumlahBarang == 0){
        cout<<"Tidak ada barang yang bisa dihapus!"<<endl;
        system("pause");
        system("cls");
        editbarang();
        return;
    }
    
    cout<<"0. kembali"<<endl;
    cout<<"Masukkan pilihan :";
    cin>>pil;

    if(pil==0){
        system("cls");
        editbarang();
        return;
    }
    if(pil < 1 || pil > jumlahBarang){
        cout<<"Pilihan tidak valid!"<<endl;
        system("pause");
        system("cls");
        hapusBarang();
        return;
    }

    for(int i=pil-1;i<jumlahBarang-1;i++){
        namaBarang[i]=namaBarang[i+1];
        hargaBarang[i]=hargaBarang[i+1];
        katgoribarang[i]=katgoribarang[i+1];
    }
    jumlahBarang--;
    cout<<"Barang berhasil dihapus!"<<endl;
    system("pause");
    system("cls");
    editbarang();
}

void toko::tambahBarang(){
    cout<<"Masukkan nama barang :";
    cin.ignore();
    getline(cin,namaBarang[jumlahBarang]);
    cout<<"Masukkan harga barang :";
    cin>>hargaBarang[jumlahBarang];
    cout<<"Masukkan kategori barang :";
    cin.ignore();
    getline(cin,katgoribarang[jumlahBarang]);
    jumlahBarang++;
    cout<<"Barang berhasil ditambahkan!"<<endl;
    system("pause");
    system("cls");
    menu();
}

void toko::carinama(){
    cout<<"Masukkan nama barang :";
    cin.ignore();
    getline(cin,carina);
    bool found = false;

    for(int i=0;i<jumlahBarang;i++){
        if(carina==namaBarang[i]){
            cout<<"Nama Barang :"<<namaBarang[i]<<endl;
            cout<<"Harga Barang :"<<hargaBarang[i]<<endl;
            cout<<"Kategori barang :"<<katgoribarang[i]<<endl;
            cout<<"----------------------------"<<endl;
            found = true;
        }
    }
    if(!found){
        cout<<"Barang tidak ditemukan!"<<endl;
    }
    system("pause");
    system("cls");
    cariBarang();
}

void toko::carikateg(){
    cout<<"Masukkan kategori barang :";
    cin.ignore();
    getline(cin,carikat);
    bool found = false;

    for(int i=0;i<jumlahBarang;i++){
        if(carikat==katgoribarang[i]){
            cout<<"Nama Barang :"<<namaBarang[i]<<endl;
            cout<<"Harga Barang :"<<hargaBarang[i]<<endl;
            cout<<"Kategori barang :"<<katgoribarang[i]<<endl;
            cout<<"----------------------------"<<endl;
            found = true;
        }
    }
    if(!found){
        cout<<"Tidak ada barang dengan kategori tersebut!"<<endl;
    }
    system("pause");
    system("cls");
    cariBarang();
}

void toko::cariharga(){
    cout<<"Masukkan harga barang :";
    cin>>carihar;
    bool found = false;

    for(int i=0;i<jumlahBarang;i++){
        if(carihar==hargaBarang[i]){
            cout<<"Nama Barang :"<<namaBarang[i]<<endl;
            cout<<"Harga Barang :"<<hargaBarang[i]<<endl;
            cout<<"Kategori barang :"<<katgoribarang[i]<<endl;
            cout<<"----------------------------"<<endl;
            found = true;
        }
    }
    if(!found){
        cout<<"Tidak ada barang dengan harga tersebut!"<<endl;
    }
    system("pause");
    system("cls");
    cariBarang();
}

void toko::tampilBarang(){
    cout<<"============================"<<endl;
    cout<<"Daftar Barang yang Tersedia "<<endl;
    cout<<"============================"<<endl;
    if(jumlahBarang == 0){
        cout<<"Tidak ada barang yang tersedia!"<<endl;
    }
    for(int i=0; i<jumlahBarang; i++){
        cout<<"Barang "<<i+1<<": "<<namaBarang[i]<<endl;
        cout<<"Harga: "<<hargaBarang[i]<<endl;
        cout<<"Kategori: "<<katgoribarang[i]<<endl;
        cout<<"----------------------------"<<endl;
    }
}

void toko::cariBarang(){
    cout<<"========================="<<endl;
    cout<<"      Mencari Barang     "<<endl;
    cout<<"========================="<<endl;
    cout<<"1. Cari berdasarkan nama"<<endl;
    cout<<"2. Cari berdasarkan kategori"<<endl;
    cout<<"3. Cari berdasarkan harga"<<endl;
    cout<<"0. kembali"<<endl;
    cout<<"Pilih opsi: ";
    cin>>pil;
    switch(pil){
        case 1:
            system("cls");
            carinama();
            break;
        case 2:
            system("cls");
            carikateg();
            break;
        case 3:
            system("cls");
            cariharga();
            break;
        case 0:
            system("cls");
            menu();
            break;
        default:
            cout<<"Program invalid "<<endl;
            system("pause");
            system("cls");
            cariBarang();
            break;
    }
}

void toko::menu(){
    while(true){
        cout << "=== Menu Toko ===" << endl;
        cout << "1. Tambah Barang" << endl;
        cout << "2. Tampilkan Barang" << endl;
        cout << "3. Cari Barang" << endl;
        cout << "4. Edit barang" << endl;
        cout << "5. Pengurutan Barang" << endl;
        cout << "6. export file"<<endl;
        cout << "7. import file"<<endl;
        cout << "8. Keluar" << endl;
        cout << "Pilih opsi: ";
        cin>>pil;
        
        switch(pil){
            case 1:
                system("cls");
                tambahBarang();
                break;
            case 2:
                system("cls");
                tampilBarang();
                system("pause");
                system("cls");
                break;
            case 3:
                system("cls");
                cariBarang();
                break;
            case 4:
                system("cls");
                editbarang();
                break;
            case 5:
                system("cls");
                sortingbar();
                break;
            case 6:
            system("cls");
                exportfile();
                break;
            case 7:
            system("cls");
                importfile();
                break;
            case 8:
                cout << "Terima kasih telah menggunakan program ini!" << endl;
                exit(0);
                break;
            default:
                cout << "Pilihan tidak valid. Silakan coba lagi." << endl;
                system("pause");
                system("cls");
                break;
        }
    }
}

int main(){
    toko myStore;
    myStore.menu();
    return 0;
}