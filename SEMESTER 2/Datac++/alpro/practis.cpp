#include<iostream>
using namespace std;

class BubbleSort {
private:
    int data[100];
    int n;
public:
    void input();
    void tukar(int &a, int &b);  
    void sort();
    void display();
};
void BubbleSort::input() {
    cout << "Masukkan jumlah data (max 100): ";
    cin >> n;
    
    for(int i = 0; i < n; i++) {
        cout << "Data ke-" << i+1 << ": ";
        cin >> data[i];
    }
}
void BubbleSort::tukar(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}
void BubbleSort::sort() {
    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            if(data[j] > data[j+1]) {
                tukar(data[j], data[j+1]);
            }
        }
    }
}
void BubbleSort::display() {
    cout << "\nData setelah diurutkan:\n";
    for(int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }
    cout << endl;
}
int main() {
    BubbleSort sorter;  
    sorter.input(); 
    sorter.sort();  
    sorter.display();   
    return 0;
}