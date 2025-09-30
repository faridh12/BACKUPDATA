#include <iostream>
using namespace std;
int main()
{
int a, b;
a = 2;
b = 5;
cout << "a :" << a<<endl;
cout << " b :" << b<<endl;
cout << " b % a :" << b%a; //syntax modulus
cout<<endl;
bool nilai;
nilai = a < ( b%a ); // hasil ungkapan : salah
cout << "Nilai = " << nilai; }
