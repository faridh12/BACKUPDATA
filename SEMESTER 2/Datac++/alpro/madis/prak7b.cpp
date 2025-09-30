#include<iostream>
using namespace std;

const int maks=500;

class enkripsi{
    private:
    char chiper[maks];
    int key;
    char plain[maks];
    int panjang;

    public:
    enkripsi();
    void deskripsi();
    void output();
};

enkripsi::enkripsi(){
    cout<<"Masukkan kata :";
    cin.getline(chiper,maks);
    cout<<"Masukkan key :";
    cin>>key;
    cin.ignore();

    panjang =0;
    while(chiper[panjang] != '\0'){
        panjang++;
    }

    for(int i=0;i<panjang;i++){
        chiper[i]=(chiper[i]+key )%128;
    }
}

void enkripsi::deskripsi(){
    for(int i=0;i<panjang;i++){
        plain[i]=(chiper[i]-key+128)%128;
        chiper[i]=plain[i];
    }
}

void enkripsi::output(){
    for(int i=0;i<panjang;i++){
        cout<<chiper[i];
    }
}

int main(){
    enkripsi x;

    cout<<"Setelah di Enkripsi :";
    x.output();
    cout<<endl;
    x.deskripsi();
    cout<<"kembali di Deskripsi :";
    x.output();

    cout<<endl;
    return 0;

}

