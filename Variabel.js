/*
A. Aturan-Aturan Penulisan Variabel
1. Variabel tidak boleh di awali dengan angka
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

/* Hanya Menggunakan Tipe Data Number di JS, tidak ada int */

// Variabel pertama
let variabel = 10;
// Variabel ke-dua, dengan huruf besar
let vAriabel = 12;
// Variabel ke-tiga, dengan angka
let variabel1 = 13;
// Variabel ke-empat, dengan tanda _
let variabel_satu = 14;
// Variabel ke-lima, gabungan huruf besar dengan angka
let vAriabel1 = 15;
// Variabel ke-enam, gabungan huruf besar dengan tanda _
let vAriabel_satu = 16;
// Variabel ke-7, gabungan huruf besar, angka, dan tanda _
let vAriabel_ke_7 = 17;

/* Pemanggilan */

// Pemanggilan variabel pertama
console.log("Nilai variabel adalah : " + variabel);
// Pemanggilan variabel ke-dua
console.log("Nilai vAriabel adalah : " + vAriabel);
// Pemanggilan variabel ke-tiga
console.log("Nilai variabel1 adalah : " + variabel1);
// Pemanggilan variabel ke-empat
console.log("Nilai variabel_satu adalah : " + variabel_satu);
// Pemanggilan variabel ke-lima
console.log("Nilai vAriabel1 adalah : " + vAriabel1);
// Pemanggilan variabel ke-enam
console.log("Nilai vAriabel_satu adalah : " + vAriabel_satu);
// Pemanggilan variabel ke-7
console.log("Nilai vAriabel_ke_7 adalah : " + vAriabel_ke_7);