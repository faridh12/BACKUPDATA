#include <iostream>
using namespace std;

class PengurutMatriks {
private:
    static const int batas = 3;
    int matriks[batas][batas];
    
    void inputMatriks() {
        cout << "Masukkan elemen matriks 3x3:" << endl;
        for(int i = 0; i < batas; i++) {
            for(int j = 0; j < batas; j++) {
                cout << "Elemen [" << i << "][" << j << "]: ";
                cin >> matriks[i][j];
            }
        }
    }
    
    void ubahKeArray(int arr[]) {
        int indeks = 0;
        for(int i = 0; i < batas; i++) {
            for(int j = 0; j < batas; j++) {
                arr[indeks++] = matriks[i][j];
            }
        }
    }
    
    void bubblesorting(int arr[]) {
        for(int i = 0; i < batas*batas - 1; i++) {
            for(int j = 0; j < batas*batas - i - 1; j++) {
                if(arr[j] > arr[j+1]) {
                    // Tukar elemen
                    int temp = arr[j];
                    arr[j] = arr[j+1];
                    arr[j+1] = temp;
                }
            }
        }
    }
    
    void Matriks(int arr[]) {
        int indeks = 0;
        for(int i = 0; i < batas; i++) {
            for(int j = 0; j < batas; j++) {
                matriks[i][j] = arr[indeks++];
            }
        }
    }
    
    void display() {
        cout << "\nMatriks setelah diurutkan:" << endl;
        for(int i = 0; i < batas; i++) {
            for(int j = 0; j < batas; j++) {
                cout << matriks[i][j] << " ";
            }
            cout << endl;
        }
    }

public:
    void proses() {
        inputMatriks();
        int array[batas * batas];
        ubahKeArray(array);
        bubblesorting(array);
        Matriks(array);
        display();
    }
};

int main() {
    PengurutMatriks pengurut;
    pengurut.proses();
    return 0;
}