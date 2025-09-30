#include<iostream>
using namespace std;

class faktor{
public:
int faktorial(int);

private:
int n;

};

int faktor::faktorial(int n){
if(n==0 || n==1){
return 1;
}else{
return n* faktorial(n-1);
}
}

int main(){
int n;
cout<<"masukkan jumlah faktorial :";
cin>>n;
faktor x;
x.faktorial(n);
cout<<"hasil faktorial "<<n<<" adalah :"<<x.faktorial(n);

return 0;
}
