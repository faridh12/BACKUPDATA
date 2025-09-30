#include<iostream>
using namespace std;

struct Mahasiswa{
	string nama;
	int nim;
};

int main(){
	
	Mahasiswa mhs[3];
	
	for(int i=0;i<3;i++){
		cout << "Masukan nama: ";
		getline(cin>>ws,mhs[i].nama);
		
		cout << "Masukan NIM: ";
		cin >> mhs[i].nim;
		
		cout << endl;
	}
	
		for(int i=0;i<3;i++){
		cout << "Nama : "<< mhs[i].nama<< endl;
		cout << "NIM : "<< mhs[i].nim << endl;
		
		}
	
	return 0;
	
}
