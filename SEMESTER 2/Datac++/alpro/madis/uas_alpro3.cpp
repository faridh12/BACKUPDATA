#include<iostream>
using namespace std;


struct Mahasiswa{
    string nama;
    char kehadiran[5];

};

int main(){
    const int jumlahMahasiswa=10;
    Mahasiswa data[jumlahMahasiswa]={
        {"Fransisko",{'A','A','I','I','A'}},
        {"den " ,{'I','A','S','I','I'}},
        {"ler" ,{'S','A','S','S','I'}},
        {"Fransisko",{'S','A','I','I','A'}},
        {"deR " ,{'I','A','S','I','I'}},
        {"LASER" ,{'S','A','S','S','I'}},
        {"dika",{'A','A','I','I','A'}},
        {"aldi " ,{'I','A','S','I','S'}},
        {"bras" ,{'S','A','S','S','I'}},
        {"Fran",{'A','A','I','I','A'}},
    };  

    cout<<"No\tNama\t\tA\tI\tS"<<endl;
    cout<<"-------------------------"<<endl;

    for(int i=0;i<jumlahMahasiswa;i++){
        int jumlahA=0,jumlahI=0,jumlahS=0;

        for(int j=0;j<5;j++){
            switch(data[i].kehadiran[j]){
                case 'A':jumlahA++;break;
                case 'I':jumlahI++;break;
                case 'S':jumlahS++;break;
            }
        }

        cout<<(i+1)<<"\t"
        <<data[i].nama<<(data[i].nama.length()<8? "\t\t":"\t")
        <<jumlahA<<"\t"
        <<jumlahI<<"\t"
        <<jumlahS<<endl;
    }

    return 0;
}