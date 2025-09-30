#include<iostream>

using namespace std;

int main() {
  	string str1("Jangan lupa makan di ");
    string str2("RM Sinar mulya ");
    

    // Menambah 5 karakter dari index 0 sampai yang di tentukan
    // str2 ke str1
    str1.append(str2, 0, 14);
    cout<<"==========================================================="<<endl;
    cout << str1;
    cout<<endl;
    cout<<"==========================================================="<<endl;
    

    return 0;
}