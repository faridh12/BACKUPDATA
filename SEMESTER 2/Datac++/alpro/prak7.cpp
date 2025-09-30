#include <iostream>
#include <algorithm>
using namespace std;
const int max_maha=100;

class mahasiswa{
    private:
    struct data{
        string nim;
        string nama;
        string prodi;
        string no_telp;

    }data[max-maha];
    int jumlah=0;

    public:

    void tambah(){
        if(jumlah> max_maha){
            cout<<"Data penuh"<<endl;
            return;
        }

        cout<<"NIM   :";cin>>data[jumlah].nim;
        cout<<"Nama  :";cin.ignore(); getline(cin,data[jumlah].nama);
        cout<<"Prodi :";getline(cin,data[jumlah].prodi);
        cout<<"No Telpon   :";cin>>data[jumlah].no_telp;

        jumlah++;
        cout<<"Data berhasil di tambah"<<endl;
    }

    void tampildata(){
        if(jumlah ==0){
            cout<<"Belum ada data"<<endl;
            return;
        }

        cout<<"===Daftar Mahasiswa==="<<endl;
        for(int i=0;i<jumlah;i++){
            cout<<"Nim   : "<<data[i].nim<<endl;
            cout<<"Nama   : "<<data[i].nama<<endl;
            cout<<"Prodi   : "<<data[i].prodi<<endl;
            cout<<"No Telpon   : "<<data[i].no_telp<<endl;
            cout<<"----------------------------------------"<<endl;
        }


    }

    void urutkan(bool asceding){
        if(jumlah ==0){
            cout<<"Belum ada data yang di urutkan"<<endl;
            return ;
        }

        for(int i=0;i<jumlah;i++){
            for(int j=i+1;i<)
        }
    }

};