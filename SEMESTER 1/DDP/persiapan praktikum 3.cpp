#include<iostream>
using namespace std;

int main(){

	string a;
	string b;
	string c;
	string d;
	string e;
	string f;
	string g;
	string h;
	string i;
	string j;
	string k;
	string l;
	string m;
	string n;

	cout<<"Masukkan NIM:";
	getline(cin, a);
	cout<<"Masukkan Nama:";
	getline(cin, b);
	cout<<"Masukkan Tempat Lahir:";
	getline(cin, c);
	cout<<"Masukkan Tanggal Lahir (dd-mm-yyyy):";
	getline(cin, d);
	cout<<"Masukkan Jenis Kelamin:";
	getline(cin, e);
	cout<<"Masukkan Alamat:";
	getline(cin, f);
	cout<<"Masukkan RT/RW:";
	getline(cin, g);
	cout<<"Masukkan Kel/Desa:";
	getline(cin, h);
	cout<<"Masukkan Kecamatan:";
	getline(cin, i);
	cout<<"Masukkan Agama:";
	getline(cin, j);
	cout<<"Masukkan Status Perkawinan:";
	getline(cin, k);
	cout<<"Masukkan Pekerjaan:";
	getline(cin, l);
	cout<<"Masukkan Kewarganegaraan:";
	getline(cin, m);
	cout<<"Masukkan Golongan Darah:";
	getline(cin, n);



	cout<<"+===============================================================+"<<endl;
	cout<<"|\t\t\tKartu Tanda Mahasiswa\t\t|"<<endl;
	cout<<"===============================================================+"<<endl;
	cout<<"|Nama "setw(7):|"<<b<<endl;
	cout<<"|NIK setw(8):|"<<a<<endl;
	cout<<"|Tempat Lahir\t:|"<<c<<endl;
	cout<<"|Tanggal Lahir\t:|"<<d<<endl;
	cout<<"|Jenis Kelamin\t:|"<<e<<endl;
	cout<<"|Aalamat\t\t:|"<<f<<endl;
	cout<<"|RT/RW\t\t:|"<<g<<endl;
	cout<<"|Kel/Desa\t\t:|"<<h<<endl;
	cout<<"|Kecamatan\t\t:|"<<i<<endl;
	cout<<"|Agama\t\t:|"<<j<<endl;
	cout<<"|Status Perkawinan\t:|"<<k<<endl;
	cout<<"|Pekerjaan\t\t:|"<<l<<endl;
	cout<<"|Kewarganegaraan\t:|"<<m<<endl;
	cout<<"|Golongan Darah\t:|"<<n<<endl;
	cout<<"+===============================================================+"<<endl;
}
