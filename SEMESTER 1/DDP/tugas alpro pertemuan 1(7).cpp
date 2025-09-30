#include<iostream>
using namespace std;

//Nama : M.Faridh Awalludin
//Nim : 2400018237
//Kelas : D

class pembelian{
	public:
		float uang = 20000;
	float satukg = 5500;
	double total=uang/satukg;
	
	void disuruh(){
		double total=uang/satukg;
		
		cout<<"Ibu memberi uang kepada adik sebesar 20 ribu rupiah "<<endl;
		cout<<"ibu meminta adik untuk membeli beras "<<endl;
		cout<<"setiap kg beras seharga Rp 5500 "<<endl;
		cout<<"Berapa kilo beras  yang di terima adik ?"<<endl;
		cout<<" "<<endl;
		cout<<"dengan harga beras perkilo nya 5.500,"<<endl;
		cout<<"dan dengan uang 20000 tersebut"<<endl;
		cout<<"beras yang di dapat kan adik adalah :"<<total<<"kg";
	}
		
	
};

int main(){
	pembelian farid;
	farid.disuruh();
	
	return 0;
}
