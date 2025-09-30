#include<iostream>
using namespace std;

class fibo{
    public:
    int fibonacci(int);
    private:
    int n;

};

int fibo::fibonacci(int n){
    if(n==1||n==2){
 return 1;
    }else return fibonacci(n-1)+fibonacci(n-2);
}

int main(){
    fibo x;
    int n;
    cout<<"Maukkan Fibonacci ke- :";
    cin>>n;
    cout<<"Fibonacci ke-"<<n<<" = "<<x.fibonacci(n);
    return 0;
}