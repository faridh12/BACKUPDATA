#include<iostream>
using namespace std;

class fakto{
    
    public:
    void faktorial();
    private:
    int n;

};

void fakto::faktorial(){
    int n;
    cout<<"masukkan batas faktorial :";
    cin>>n;
    long fak=1;
    for(int i=1;i<=n;i++){
        fak=fak*i;
     
    }
    cout<<"Bilangan Faktorial :"<<fak;
}



int main(){
    fakto x;
   x.faktorial();
    return 0;
}
