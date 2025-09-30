#include <iostream>
using namespace std;
int main()
{
int a, b;
a = 2;
cout << "a:" << a<<endl;
a = --a;
b = a;
cout << " b:" << b<<endl;
bool nilai;
nilai = ( a == b ) ; // hasil ungkapan : bener
cout << "Nilai = " << nilai;
}
