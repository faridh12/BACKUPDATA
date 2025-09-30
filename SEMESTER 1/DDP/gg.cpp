#include<iostream>
using namespace std;

const int baris =100;
const int kolom =100;

int main(){
	
	
	
	int arr1[4][5];
	
	cout << "Masukkan elemen array 1:" << endl;
        for (int i = 0; i < baris; i++) {
            for (int j = 0; j < kolom; j++) {
            	cout<<"A["<<i<<"]["<<j<<"]";
            	
                cin >> arr1[i][j];
            }
            cout<<endl;
        }
	
	
	cout<<"nilai :"<<arr1[1][2];
	
	
	
}





