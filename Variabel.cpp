#include <iostream>
using namespace std;

int main() {
  /*
  A. Aturan-Aturan Penulisan Variabel
  1. Variabel tidak boleh di awali denhan angka
     Contoh Yang Salah: 1varabel = 23
     Contoh Yang Benar: varabel1 = 23
     
  2. Variabel tidak boleh ada spasinya
     Contoh Yang Salah: varabel satu = 22
     Contoh Yang Benar: variabelsatu = 22
     
  3. Variabel tidak boleh di gabungkan atau
     di satukan dengan simbol dan karakter,
     namun hanya ada satu simbol yang di perbolehkan
     Contoh Yang Salah: variabel-satu = 20
     Contoh Yang Benar: variabel_satu = 20
     Hanya diperbolehkan menggunakan tanda _
     */

  /* Hanya Menggunakan Tipe Data Integer (int) */
  
  // Variabel pertama
  int variabel = 10;
  // Variabel ke-dua, dengan huruf besar
  int vAriabel = 12;
  // Variabel ke-tiga, dengan angka
  int variabel1 = 13;
  // Variabel ke-empat, dengan tanda _
  int variabel_satu = 14;
  // Variabel ke-lima, gabungan huruf besar dengan angka
  int vAriabel1 = 15;
  // Variabel ke-enam, gabungan huruf besar dengan tanda _
  int vAriabel_satu = 16;
  // Variabel ke-7, gabungan huruf besar, angka, dan tanda _

  /* Pemanggilan */

  // Pemanggilan variabel pertama
  cout << "Nilai variabel adalah : " << variabel << "\n";
  // Pemanggilan variabel ke-dua
  cout << "Nilai vAriabel adalah : " << vAriabel << "\n";
  // Pemanggilan variabel ke-tiga
  cout << "Nilai variabel1 adalah : " << variabel1 << "\n";
  // Pemanggilan variabel ke-empat
  cout << "Nilai variabel_satu adalah : " << variabel_satu << "\n";
  // Pemanggilan variabel ke-lima
  cout << "Nilai vAriabel1 adalah : " << vAriabel1 << "\n";
  // Pemanggilan variabel ke-enam
  cout << "Nilai vAriabel_satu adalah : " << vAriabel_satu << "\n";

  return 0;
}