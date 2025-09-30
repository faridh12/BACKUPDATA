#include<iostream>
using namespace std;

//Nama : M.Faridh Awalludin
//Nim : 2400018237
//Kelas : D

class pembelian{
	public:
		int uang = 20000;
	int satukg = 5500;
	int total=3*satukg;
	
	void disuruh(){
		
		cout<<"Ibu memberi uang kepada adik sebesar 20 ribu rupiah "<<endl;
		cout<<"ibu meminta adik untuk membeli 3 kg beras "<<endl;
		cout<<"setiap kg beras seharga Rp 5500 "<<endl;
		cout<<"Berapakah uang kembalian yang di terima adik ?"<<endl;
		cout<<" "<<endl;
		cout<<" dengan harga beras perkilo nya 5.500,"<<endl;
		cout<<"maka uang yang harus di bayarkan adik adalah :"<<total<<endl;
		cout<<"dan kembalian nya adalah :"<<uang-total;
	}
		
	
};

int main(){
	pembelian farid;
	farid.disuruh();
	
	return 0;
}

