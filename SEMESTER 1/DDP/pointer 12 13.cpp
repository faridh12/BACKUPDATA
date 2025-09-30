#include<iostream>
using namespace std;

struct barang{
	int id;
	string nama;
	float harga;
	int jumlah;
};

void isidata(barang* b,int id,int jumlah,float harga,string nama){
	(*b).id=id;
	(*b).nama=nama;
	(*b).harga=harga;
	(*b).jumlah=jumlah;
}

void tampilkandata(const barang* b){
	cout<<"ID barang "<<(*b).id<<endl;
	cout<<"nama barang "<<(*b).nama<<endl;
	cout<<"harga barang "<<(*b).harga<<endl;
	cout<<"jumlah barang "<<(*b).jumlah<<endl;
}

float hitungtotalharga(const barang* ptr,int jumlah){
	return (*ptr).harga * jumlah;
}

int main(){
	
	int jumlahbarang;
	
	cout<<"masukkan jumlah barang";cin>>jumlahbarang;
	
	barang* Barang = new barang[jumlahbarang];
	
	
	for(int i=0;i<jumlahbarang;i++){
		cout<<"masukkan data barang ke-"<<i+1<<endl;
		
		int id;
		float harga;
		int jumlah;
		string nama;
		
		cout<<"ID";cin>>id;
		cout<<"nama";cin>>nama;
		cout<<"harga";cin>>harga;
		cout<<"jumlah";cin>>jumlah;
		
		isidata(&barang[i],id,nama,jumlah,harga);
		cout<<"======================================"<<endl;
		
	}
	
	float totalharga=0;
	cout<<"data barang"<<endl;
	for(int i=0;i<jumlahbarang;i++){
		tampilkandata(&barang[i]);
		cout<<"======================================="<<endl;
		totalharga += hitungtotalharga(&barang[i],barang[i].jumlah);
	}
	cout << "Total harga semua barang: Rp " << totalHarga << endl;

    return 0;
}
