#include <iostream>
using namespace std;
int main()
{
	int a,b;
a = 2;
b = a;
a -= a;
cout << "a:" << a<<endl;
cout << " b:" << b<<endl;
bool nilai;
nilai = (!( a > b ) && ( a < b ) ) ; // hasil ungkapan : bener
cout << "Nilai = " << nilai;
}
