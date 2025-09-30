#include<iostream>
using namespace std;

void desimalkebiner(int desimal){
    int digitbiner[32];
    int i=0;

    if(desimal ==0){
        cout<<"0";
        return;
    }

    while(desimal > 0){
        digitbiner[i]=desimal %2;
        desimal =desimal/2;

        i++;
    }

    for(int j=i-1;j>=0;j--){
        cout<<digitbiner[j];
    }

}

int main(){
    int bilangan;

    cout<<"KONVERSI DARI DESIMAL KE BINER"<<endl;
    cout<<""<<endl;
    cout<<"Masukkan bilangan desimal :";
    cin >> bilangan;

    cout<<"Hasil Konversi :";
    desimalkebiner(bilangan);

    return 0;
}