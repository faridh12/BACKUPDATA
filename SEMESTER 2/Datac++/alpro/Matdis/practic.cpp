#include<iostream>
#include<conio.h>
using namespace std;

int mai(){

    string a[]={"Charly","Ariel","Pasya"};
    string b[]={"IF0863","IF3542","IF0076"};

    string c[]={"Amir","Yoga","Marisae"};
    int d[]={221,342,888,537,991};

    cout<<"Hasil penggabungan a dan b : \n{";
    for(int i=0;i<2;){
        for(int j=0;j<3;j++){
            cout<<"("+a[i]+","+b[j]+")";
        }
        i++;
    }

    return 0;

}