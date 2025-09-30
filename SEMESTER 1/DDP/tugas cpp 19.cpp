#include <iostream>
#include <math.h>
using namespace std;

#define Phi 3.14
main()
{
    int luas;
    cout << "Masukkan luas lingkaran ";
    cin >> luas;
    cout << "Jari-jari Lingkaran " << float(sqrt(luas/Phi));
    return 0;
}
