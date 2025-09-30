#include <iostream>
using namespace std;

int main() {
    int n = 5;  // Tinggi setengah bagian atas piramida (termasuk tengah)
    
    for (int i = 1; i <=9; i++){
    	cout<<"*";
	}
	cout<<endl;

    // Bagian atas
    for (int i = 1; i < n; i++) {
        // Mencetak bintang pertama
        for (int j = 0; j < n - i; j++) {
            cout << "*";
        }

        // Mencetak spasi tengah
        for (int j = 0; j < 2 * i - 1; j++) {
            cout << " ";
        }

        // Mencetak bintang kedua
        if (i > 0) {
            for (int j = 0; j < n - i; j++) {
                cout << "*";
            }
        }

        cout << endl;
    }

    // Bagian bawah
    for (int i = n - 2; i >= 1; i--) {
        // Mencetak bintang pertama
        for (int j = 0; j < n - i; j++) {
            cout << "*";
        }

        // Mencetak spasi tengah
        for (int j = 0; j < 2 * i - 1; j++) {
            cout << " ";
        }

        // Mencetak bintang kedua
        if (i > 0) {
            for (int j = 0; j < n - i; j++) {
                cout << "*";
            }
        }

        cout << endl;
    }
     for (int i = 1; i <=9; i++){
    	cout<<"*";
	}
	cout<<endl;

    return 0;
}

