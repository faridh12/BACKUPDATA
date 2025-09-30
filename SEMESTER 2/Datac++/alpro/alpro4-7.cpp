#include<iostream>
using namespace std;

int main(){
    int nilai;
    char nilai1;

    cout<<"masukkan nilai angka (0-100)";
    cin>>nilai;

    if (nilai <0 || nilai >100){
        cout<<"nilai tidak valid"<<endl;
    }else{
        if(nilai <=60){
            nilai1='F';
        }else if(nilai <=70){
            nilai1='D';
        }else if(nilai <=80){
            nilai1='C';
        }else if(nilai <=90){
            nilai1='B';
        }else{
            nilai1='A';
        }
        cout<<"nilai Huruf nya adalah :"<<nilai1<<endl;
    }
    return 0;

}