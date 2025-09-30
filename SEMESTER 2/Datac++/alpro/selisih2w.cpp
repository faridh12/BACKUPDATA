#include<iostream>
using namespace std;

struct kover{
    int jam1;
    int jam2;
    int menit1;
    int menit2;
    int detik1;
    int detik2;
    int selisih_detik;
    int selisih;
};

int main(){
    kover data;
    cout<<"Masukkan waktu awal"<<endl;
    cout<<"Jam : "; cin>>data.jam1;
    cout<<"Menit : "; cin>>data.menit1;  
    cout<<"Detik : "; cin>>data.detik1;
    cout<<"Masukkan waktu akhir"<<endl;
    cout<<"Jam : "; cin>>data.jam2;
    cout<<"Menit : "; cin>>data.menit2;
    cout<<"Detik : "; cin>>data.detik2;

    // Menghitung selisih detik
    data.selisih_detik = (data.jam2 * 3600 + data.menit2 * 60 + data.detik2) - (data.jam1 * 3600 + data.menit1 * 60 + data.detik1);
    // Menghitung selisih dalam format jam, menit, detik
    data.selisih = data.selisih_detik / 3600;
    data.selisih_detik %= 3600;
    int menit = data.selisih_detik / 60;
    data.selisih_detik %= 60;
    int detik = data.selisih_detik;

    cout << "Selisih waktu: " 
         << data.selisih << " jam, " 
         << menit << " menit, " 
         << detik << " detik." << endl;

    
}