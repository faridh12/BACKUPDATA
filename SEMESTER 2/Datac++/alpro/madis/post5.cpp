#include<iostream>
#include<string>
using namespace std;

int main(){
    int fd[100];
    int fk[100];
    int gd[100];
    int gk[100];
    int elem;

    cout<<"masukkan jumlah elemen fungsi :";
    cin>>elem;
    cout<<"masukkan pasangan f(x) (domain kodomain) :"<<endl;

    for(int i=1;i<=elem;i++){
        cout<<" Masukkan domain f(x): ";
        cin>>fd[i];
        cout<<" Masukkan kodomain f(x): ";
        cin>>fk[i];
    }
     

    cout<<"\nMasukkan pasangan g(x) (domain kodomain) :"<<endl;

    for(int i=1;i<=elem;i++){
        cout<<" Masukkan domain f(x): ";
        cin>>gd[i];
        cout<<" Masukkan kodomain g(x): ";
        cin>>gk[i];
    }
    
    cout<<"\nf(x) = {";
    for(int k=1;k<=elem;k++){
        cout<<"("<<fd[k]<<", "<<fk[k]<<")";
    }
    cout<<"}";
    cout<<"\ng(x) = {";
    for(int l=1;l<=elem;l++){
        cout<<"("<<gd[l]<<", "<<gk[l]<<")";
    }
    cout<<"}";

    cout<<"\ng(f(x)) = {";
    
    bool first = true;
    for(int i = 1; i <= elem; i++){
        for(int j = 1; j <= elem; j++){
            if(fk[i] == gd[j]){  
                if(!first){
                    cout << ", ";
                }
                cout << "(" << fd[i] << ", " << gk[j] << ")";
                first = false;
            }
        }
    }
    cout << "}";

    return 0;

}