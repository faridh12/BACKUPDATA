#include<iostream>
using namespace std;

class supermarket {
private:
    string user;
    long pw;
    string *arrnama;
    int *arrharga;
    int n;
    bool loginSuccess;
public:
    void login();
    void inputbrg();
};

void supermarket::login() {
    bool loginSuccess = false;
    while (!loginSuccess) {
        cout << "Masukkan Username : ";
        cin >> user;
        cout << "Masukkan Password : ";
        cin >> pw;
        // Perbaikan kondisi login
        if ((user == "admin" || user == "Admin" || user == "ADMIN") && pw == 2400018237) {
            cout << "Anda telah masuk \n";
            loginSuccess = true;
        }
        else {
            cout << "Username atau password salah\n";
        }
    }
}

void supermarket::inputbrg() {
    cout << "Halo Admin Berapa jumlah barang yang ingin anda masukkan :";
    cin >> n;
    arrnama = new string[n];
    arrharga = new int[n];
    cout << "\nBaiklah Silahkan Masukkan Barang Beserta Harga nya :" << endl;

    for (int i = 0; i < n; i++) {
        cout << "Masukkan Barang " << i + 1 << " :";
        cin >> arrnama[i];
        cout << "Masukkan Harga barang ke " << i + 1 << " :";
        cin >> arrharga[i];
    }
}

int main() {
    supermarket x;
    x.login();
    x.inputbrg();
    return 0;
}
