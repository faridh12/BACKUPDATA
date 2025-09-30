#include<iostream>
#include<conio.h>
using namespace std;


int main(){

    string a[]={"changmin","jaejoong"};
    string b[]={"f8291","n4810","b0637"};

    string c[]= {"amir","budi","dewi"};
    int d[]={221,251,242,222,253};

    cout<<"Hasil penggabungan a dan b :  {";
    for(int i=0;i<2;){
        for(int j=0;j<3;j++){
            cout<<"("+ a[i] + "," + b[j]+")";
        }
        i++;
    }

    cout<<"}"<<endl;

    cout<<"Hasil himpunan c habis di bagi d :\n {";
    for(int k=0;k<1;){
        for(int l=0;l<5;l++){
            if(d[l]%2!=0){
                cout<<"("<<c[0]<<","<<d[l]<<"), ";
            }
            
        }
        k++;
    }
    
        cout<<"("<<c[1]<<","<<d[1]<<") ,"<<" ("<<c[1]<<","<<d[2]<<")"<<endl;


    cout<<"}"<<endl;
    system("pause");
    return 0;



}