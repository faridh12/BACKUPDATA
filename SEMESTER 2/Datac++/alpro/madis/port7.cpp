#include<iostream>
using namespace std;

const int maks=500;

class post{
    private:
        char chiper[maks];
        int key;
        char plain[maks];
        int panjang;
        int asci;
       
        int pil;
    public:
    void prima();
    void menu();
    void enkripsi();
    void deskripsi();
    void output();
    void hasil();

};

void post::hasil(){
    for(int i=0; i<panjang;i++){
        asci=(int)chiper[i];
        plain[i]=(chiper[i]-key+128)%128;
        cout<<chiper[i]<<" (hasil ASCII + key) <-- dari "<<plain[i]<<"(ASCII: "<<asci<<")"<<endl;
    }
}

void post::deskripsi(){
    for(int i=0;i<panjang;i++){
        plain[i]=(chiper[i]-key+128)%128;
        chiper[i]=plain[i];
    }
}


void post::output(){
    for(int i=0;i<panjang;i++){
        cout<<chiper[i];
    }
    cout<<endl;

}

void post::enkripsi(){
    cin.ignore();
    cout<<"Masukkan kata : ";cin.getline(chiper,maks);
    cout<<"Masukkan key : ";cin>>key;
    

    panjang =0;
    while(chiper[panjang] != '\0'){
        panjang++;
    }

    for(int i=0;i<panjang;i++){
        chiper[i]=(chiper[i]+key)%128;
    }
}

void post::menu(){
    string ya;
    do{
        cout<<"\n\n=== MENU PROGRAM ==="<<endl;
        cout<<"1. Cek bilangan prima"<<endl;
        cout<<"2. Enkripsi dan Deskripsi (Caesar Cipher)"<<endl;
        cout<<"0. Keluar"<<endl;
        cout<<"Pilih Menu : ";cin>>pil;
    
        switch(pil){
            case 1:
            system("cls");
            prima();
            break;
            case 2:
            enkripsi();
            cout<<"Hasil Enkripsi :";
            output();
            cout<<endl;
            cout<<"Langkah Enkripsi :"<<endl;
            hasil();
           
            deskripsi();
            cout<<"Kembali Ke Deskripsi : ";
            output();
           
            break;
            case 0:
            cout<<"Program selesai"<<endl;
            return;
            break;
            default:
            cout<<"Pilihan tidak valid"<<endl;
            break;
        }
        cout<<"Apakah ingin ulang?(ya/tidak) :";cin>>ya;

    }while(ya=="ya");
    system("cls");
   
}

void post::prima(){
    int a,x;
    bool isprime=true;
    cout<<"PROGRAM BILANGAN PRIMA"<<endl;
    cout<<"Masukkan angka untuk di cek :";cin>>x;

    if(x<2){
        isprime=false;
    }else{
        for( a=2;a<=x/2;++a){
            if(x%a==0){
                isprime=false;
            
            break;
            }
            
        }
    }
    if(isprime){
        cout<<x<<" Adalah Bilangan prima"<<endl;
    }else{
        cout<<x<<" Bukan bilangan prima"<<endl;
    }
    system("pause");
    system("cls");
    menu();
}


int main(){
    post x;
    x.menu();

}