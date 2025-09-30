#include <iostream>
using namespace std;

// Nama: M.Faridh Awalludin Harahap
// NIm : 2400018237
// kelas: D

class Undangan{
  public:
  void tampilkanUndangan(){
    cout << "" << endl;
    cout << "+            Undangan Pesta Ulang Tahun Yoga             +" << endl;
    cout << "" << endl;
    cout << "* Assalamualaikum Wr. Wb.                                *" << endl;
    cout << "* Dengan memohon Rahmat dan Ridho Allah Swt,             *" << endl;
    cout << "* Kami mengharap kehadiran Bapak/Saudara pada acara      *" << endl;
    cout << "* pesta ulang tahun yang ke-15 putra kami tercinta,      *" << endl;
    cout << "* Yoga Dewa                                              *" << endl;
    cout << "* yang Insya Allah akan dilaksanakan pada:               *" << endl;
    cout << "* Hari : Minggu Malam senin                              *" << endl;
    cout << "* Tanggal : 14-Maret-1992 : 19.30 Wib (Ba'da Isya)       *" << endl;
    cout << "* Tempat : Rumah Yoga Dewa - Sragen                      *" << endl;
    cout << "* Merupakan suatu kehormatan dan kebahagiaan bagi kami   *" << endl;
    cout << "* apabila Bapak/ Saudara berkenan Hadir untuk memberikan *" << endl;
    cout << "* doa restunya.                                          *" << endl;
    cout << "* Atas kehadiran Bapak/ Saudara kami ucapkan terima kasih*" << endl;
    cout << "* Saudara yang bersangkutan                              *" << endl;
    cout << "* Wassalamualaikum Wr. Wb.                               *" << endl;
    cout << "" << endl;
    cout << endl;
  }
  void tampilkanRencana(){
    cout << "Pada saat saya melihat undangan tersebut, saya tidak mengetahui" << endl;
    cout << "tempat lokasi yang diberikan pengundangnya maka hal yang saya harus" << endl;
    cout << "lakukan yaitu:" << endl;
    cout << "1. Meminta detail alamat lokasi si pengundang" << endl;
    cout << "2. Jika masih belum tau, saya akan menggunakan google maps untuk mencari lokasi tersebut" << endl;
    cout << "3. Jika saya sudah mengetahuinya, maka saya kan langsung menuju titik lokasi pengundang" << endl;
  }
};

int main(){
  Undangan undanganTeman;
  undanganTeman.tampilkanUndangan();
  undanganTeman.tampilkanRencana();

  return 0;
}
