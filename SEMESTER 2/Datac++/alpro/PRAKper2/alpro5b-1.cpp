#include<iostream>
using namespace std;

class fibo{

    public:
    int fibonacci(int);

    private:
    int n;

};

int fibo::fibonacci(int n){
    if(n<=1) return n;

    int fib[n+1];
    fib[0]=0;
    fib[1]=1;

    for(int i=2;i<=n;i++){
        fib[i]= fib[i-1]+fib[i-2];
    }
    return fib[n];
}

int main(){
    int n;
    fibo x;
    cout<<"Masukkan Nilai n :";
    cin>>n;
    cout<<"Fibonaaci ("<<n<<") = "<<x.fibonacci(n);
    return 0;
}