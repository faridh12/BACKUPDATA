#include <iostream>

using namespace std;

int main() {
    string str1("Jangan lupa makan di ");
    string str2("RM Sinar mulya ");
    
    // Menambahkan 5 karakter dari index 0 str2 ke str1 tanpa menggunakan append
    for (int i = 0; i < 14; i++) {
        str1 += str2[i];  // Menggunakan operator += untuk menambahkan karakter
    }
  
    cout<<"==========================================================="<<endl;
    cout << str1;
    cout<<endl;
    cout<<"==========================================================="<<endl;

    return 0;
}