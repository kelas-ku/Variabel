::: {align="center"}
# 💻 ALGORITMA PEMROGRAMAN

## Memahami Konsep Variabel

**Satu konsep · Tiga bahasa pemrograman · Satu dasar logika**

```{=html}
<p>
```
`<img src="https://img.shields.io/badge/C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white" alt="C++">`{=html}
`<img src="https://img.shields.io/badge/JavaScript-F7DF1E?style=for-the-badge&logo=javascript&logoColor=black" alt="JavaScript">`{=html}
`<img src="https://img.shields.io/badge/Python-3776AB?style=for-the-badge&logo=python&logoColor=white" alt="Python">`{=html}
```{=html}
</p>
```
```{=html}
<p>
```
`<img src="https://img.shields.io/badge/Status-Learning%20Material-2ea44f?style=flat-square" alt="Status">`{=html}
`<img src="https://img.shields.io/badge/Level-Beginner-blue?style=flat-square" alt="Level">`{=html}
`<img src="https://img.shields.io/badge/Language-Indonesia-orange?style=flat-square" alt="Language">`{=html}
```{=html}
</p>
```
```{=html}
<p>
```
Repository pembelajaran dasar pemrograman yang membahas variabel melalui
contoh kode C++, JavaScript, dan Python.
```{=html}
</p>
```
:::

------------------------------------------------------------------------

## 📌 Daftar Isi

-   [Tentang Proyek](#-tentang-proyek)
-   [Tujuan Pembelajaran](#-tujuan-pembelajaran)
-   [Apa Itu Variabel?](#-apa-itu-variabel)
-   [Deklarasi, Assignment, dan
    Inisialisasi](#-deklarasi-assignment-dan-inisialisasi)
-   [Aturan Penamaan Variabel](#-aturan-penamaan-variabel)
-   [Bentuk Variabel yang Dipelajari](#-bentuk-variabel-yang-dipelajari)
-   [Perbandingan Tiga Bahasa](#-perbandingan-tiga-bahasa)
-   [Menjalankan Program](#-menjalankan-program)
-   [Contoh Output](#-contoh-output)
-   [Kesalahan Umum](#-kesalahan-umum)
-   [Latihan Mandiri](#-latihan-mandiri)
-   [Roadmap Pembelajaran](#-roadmap-pembelajaran)
-   [Struktur Repository](#-struktur-repository)
-   [Kontribusi](#-kontribusi)
-   [Lisensi](#-lisensi)

------------------------------------------------------------------------

## 📖 Tentang Proyek

Repository **Variabel** merupakan materi pembelajaran Algoritma
Pemrograman yang berfokus pada salah satu konsep paling mendasar dalam
pemrograman, yaitu **variabel**.

Materi disajikan menggunakan tiga bahasa pemrograman:

-   **C++** --- mengenal variabel dengan deklarasi tipe data secara
    eksplisit.
-   **JavaScript** --- mengenal variabel menggunakan `let` dan `const`.
-   **Python** --- mengenal variabel dengan penulisan yang ringkas dan
    dinamis.

Ketiga bahasa tersebut memiliki cara penulisan yang berbeda, tetapi
konsep dasarnya tetap sama: menyimpan, mengakses, dan mengolah nilai.

### 🎯 Tujuan Pembelajaran

Setelah mempelajari repository ini, pembaca diharapkan mampu:

1.  Memahami pengertian dan fungsi variabel.
2.  Membedakan deklarasi, assignment, dan inisialisasi.
3.  Memahami aturan penamaan variabel.
4.  Mengenali penggunaan huruf besar, angka, dan underscore (`_`).
5.  Membandingkan penulisan variabel pada C++, JavaScript, dan Python.
6.  Menjalankan contoh program sederhana secara mandiri.

### 👥 Untuk Siapa Materi Ini?

  Sasaran              Manfaat
  -------------------- ----------------------------------------
  Pelajar pemula       Memahami dasar variabel dari awal
  Mahasiswa            Referensi materi Algoritma Pemrograman
  Pembelajar mandiri   Membandingkan tiga bahasa pemrograman
  Pengajar             Bahan pendukung pembelajaran dasar

------------------------------------------------------------------------

## 🧠 Apa Itu Variabel?

**Variabel adalah nama yang digunakan untuk merujuk pada suatu nilai
yang disimpan dan digunakan oleh program.** Nilai tersebut dapat dibaca
dan, jika variabelnya memang dapat diubah, diperbarui selama program
berjalan.

Bayangkan sebuah kotak penyimpanan:

1.  Kotak diberi label `nilai`.
2.  Kotak menyimpan angka `12`.
3.  Program dapat menggunakan nilai tersebut melalui nama `nilai`.
4.  Nilainya dapat diperbarui, misalnya menjadi `20`.

Contoh sederhana:

``` python
nilai = 12
print(nilai)

nilai = 20
print(nilai)
```

Output:

``` text
12
20
```

### Mengapa Variabel Penting?

Variabel membantu program untuk:

-   Menyimpan data yang dimasukkan pengguna.
-   Melakukan perhitungan.
-   Menyimpan hasil sementara.
-   Mengelola informasi.
-   Menentukan tindakan berdasarkan suatu nilai.

Contohnya, aplikasi kalkulator menyimpan angka yang dihitung, aplikasi
kasir menyimpan harga barang, dan permainan menyimpan skor pemain.

------------------------------------------------------------------------

## 🧩 Deklarasi, Assignment, dan Inisialisasi

Ketiga istilah ini saling berkaitan, tetapi memiliki arti berbeda.

### 1. Deklarasi

Deklarasi adalah proses memperkenalkan variabel beserta tipe datanya
pada bahasa yang memerlukan deklarasi eksplisit.

``` cpp
int nilai;
```

Pada JavaScript, deklarasi dapat dilakukan dengan `let` atau `const`:

``` javascript
let nilai;
```

Python tidak menggunakan deklarasi variabel terpisah seperti C++. Nama
variabel mulai terikat ketika diberi nilai.

### 2. Assignment

Assignment adalah proses memberikan atau memperbarui nilai variabel.

``` python
nilai = 12
```

### 3. Inisialisasi

Inisialisasi adalah pemberian nilai awal ketika variabel dibuat atau
dideklarasikan.

``` cpp
int nilai = 12;
```

``` javascript
let nilai = 12;
```

``` python
nilai = 12
```

> **Ringkasnya:** deklarasi memperkenalkan variabel, assignment
> memberikan nilai, sedangkan inisialisasi memberikan nilai awal pada
> saat variabel dibuat.

------------------------------------------------------------------------

## 📏 Aturan Penamaan Variabel

Nama variabel harus mengikuti aturan bahasa pemrograman yang digunakan.
Untuk contoh pada repository ini, perhatikan aturan umum berikut.

### 1. Tidak Diawali Angka

  ❌ Tidak valid   ✅ Valid
  ---------------- -------------
  `1variabel`      `variabel1`
  `2nilai`         `nilai2`

### 2. Tidak Mengandung Spasi

  ❌ Tidak valid    ✅ Valid
  ----------------- -----------------
  `variabel satu`   `variabel_satu`
  `nilai total`     `nilai_total`

### 3. Hindari Simbol yang Tidak Diizinkan

  ❌ Tidak valid    ✅ Valid
  ----------------- -----------------
  `variabel-satu`   `variabel_satu`
  `nilai@total`     `nilai_total`
  `data#1`          `data_1`

Underscore (`_`) dapat digunakan untuk memisahkan kata. Aturan detail
dapat berbeda antarbahasa, tetapi contoh di atas aman digunakan pada
ketiga bahasa yang dibahas.

### 4. Bersifat Case-Sensitive

Huruf besar dan huruf kecil dianggap berbeda.

``` python
variabel = 12
Variabel = 13
vAriabel = 14
```

Ketiganya merupakan nama variabel yang berbeda.

------------------------------------------------------------------------

## 🗂️ Bentuk Variabel yang Dipelajari

Berikut tujuh variasi nama variabel yang digunakan sebagai latihan:

    No. Nama              Konsep
  ----- ----------------- ---------------------------------------------
      1 `variabel`        Penulisan dasar
      2 `vAriabel`        Huruf besar di tengah
      3 `variabel1`       Angka di akhir
      4 `variabel_satu`   Menggunakan underscore
      5 `vAriabel1`       Huruf besar dan angka
      6 `variabel_1`      Underscore dan angka
      7 `vAriabel_ke_7`   Gabungan huruf besar, underscore, dan angka

Nama variabel di atas digunakan untuk memperlihatkan variasi penamaan,
bukan sebagai rekomendasi gaya penamaan untuk semua proyek.

------------------------------------------------------------------------

## ⚖️ Perbandingan Tiga Bahasa

  ---------------------------------------------------------------------------
  Aspek             C++                 JavaScript          Python
  ----------------- ------------------- ------------------- -----------------
  Deklarasi         Tipe data, mis.     `let`, `const`,     Tidak perlu
                    `int`               `var`               deklarasi
                                                            terpisah

  Tipe data         Ditulis pada        Dinamis             Dinamis
                    deklarasi                               

  Titik koma        Umumnya wajib untuk Umumnya opsional    Tidak digunakan
                    pernyataan                              

  Output            `cout`              `console.log()`     `print()`

  Contoh            `int nilai = 12;`   `let nilai = 12;`   `nilai = 12`
  ---------------------------------------------------------------------------

### 1. C++ --- `Variabel.cpp`

C++ menggunakan tipe data ketika variabel dideklarasikan.

``` cpp
#include <iostream>
using namespace std;

int main() {
    int variabel = 12;
    int vAriabel = 13;
    int variabel1 = 14;
    int variabel_satu = 15;
    int vAriabel1 = 16;
    int variabel_1 = 17;
    int vAriabel_ke_7 = 18;

    cout << "Nilai variabel: " << variabel << '\n';
    cout << "Nilai vAriabel: " << vAriabel << '\n';
    cout << "Nilai variabel1: " << variabel1 << '\n';
    cout << "Nilai variabel_satu: " << variabel_satu << '\n';
    cout << "Nilai vAriabel1: " << vAriabel1 << '\n';
    cout << "Nilai variabel_1: " << variabel_1 << '\n';
    cout << "Nilai vAriabel_ke_7: " << vAriabel_ke_7 << '\n';

    return 0;
}
```

**Ciri penting C++:**

-   Tipe data ditulis saat deklarasi.
-   Program pada contoh menggunakan fungsi `main()`.
-   Pernyataan diakhiri titik koma (`;`).
-   Output ditampilkan menggunakan `cout`.

### 2. JavaScript --- `Variabel.js`

JavaScript menggunakan `let` untuk variabel yang dapat diberi nilai baru
dan `const` untuk binding yang tidak dapat ditugaskan ulang.

``` javascript
let variabel = 12;
let vAriabel = 13;
let variabel1 = 14;
let variabel_satu = 15;
let vAriabel1 = 16;
let variabel_1 = 17;
let vAriabel_ke_7 = 18;

console.log("Nilai variabel:", variabel);
console.log("Nilai vAriabel:", vAriabel);
console.log("Nilai variabel1:", variabel1);
console.log("Nilai variabel_satu:", variabel_satu);
console.log("Nilai vAriabel1:", vAriabel1);
console.log("Nilai variabel_1:", variabel_1);
console.log("Nilai vAriabel_ke_7:", vAriabel_ke_7);
```

**Ciri penting JavaScript:**

-   Tidak perlu menuliskan tipe data saat deklarasi.
-   `let` digunakan untuk binding yang dapat ditugaskan ulang.
-   `const` digunakan untuk binding yang tidak dapat ditugaskan ulang.
-   Output ditampilkan menggunakan `console.log()`.

### 3. Python --- `Variabel.py`

Python membuat variabel ketika sebuah nama diberi nilai.

``` python
variabel = 12
vAriabel = 13
variabel1 = 14
variabel_satu = 15
vAriabel1 = 16
variabel_1 = 17
vAriabel_ke_7 = 18

print("Nilai variabel:", variabel)
print("Nilai vAriabel:", vAriabel)
print("Nilai variabel1:", variabel1)
print("Nilai variabel_satu:", variabel_satu)
print("Nilai vAriabel1:", vAriabel1)
print("Nilai variabel_1:", variabel_1)
print("Nilai vAriabel_ke_7:", vAriabel_ke_7)
```

**Ciri penting Python:**

-   Tidak perlu deklarasi tipe data secara eksplisit.
-   Tidak memerlukan titik koma di akhir pernyataan.
-   Output ditampilkan menggunakan `print()`.
-   Indentasi digunakan untuk mengatur blok kode.

------------------------------------------------------------------------

## ▶️ Menjalankan Program

Pastikan perangkat telah memiliki compiler atau runtime yang sesuai.

### Persiapan

  Bahasa       Kebutuhan
  ------------ ------------------------------
  C++          Compiler C++, misalnya `g++`
  JavaScript   Node.js atau browser
  Python       Python 3

### Menjalankan C++

Buka terminal pada folder repository, kemudian jalankan:

``` bash
g++ Variabel.cpp -o Variabel
./Variabel
```

Pada Windows, jalankan hasil kompilasi dengan:

``` powershell
.\Variabel.exe
```

### Menjalankan JavaScript

Dengan Node.js:

``` bash
node Variabel.js
```

Alternatifnya, buka browser, tekan `F12`, pilih tab **Console**, lalu
jalankan kode JavaScript.

### Menjalankan Python

``` bash
python Variabel.py
```

Jika perintah `python` tidak dikenali, coba:

``` bash
python3 Variabel.py
```

------------------------------------------------------------------------

## 🖥️ Contoh Output

Jika ketiga program dijalankan dengan kode contoh di atas, hasilnya akan
menampilkan nilai berikut:

``` text
Nilai variabel: 12
Nilai vAriabel: 13
Nilai variabel1: 14
Nilai variabel_satu: 15
Nilai vAriabel1: 16
Nilai variabel_1: 17
Nilai vAriabel_ke_7: 18
```

Format teks pada output C++, JavaScript, dan Python dapat sedikit
berbeda, tetapi nilai yang ditampilkan seharusnya sama.

------------------------------------------------------------------------

## 🚧 Kesalahan Umum

  -----------------------------------------------------------------------
  Kesalahan               Contoh                  Dampak
  ----------------------- ----------------------- -----------------------
  Salah mengetik nama     `print(variabel1)`      Nama tidak dikenali
                          padahal nama yang       atau nilai yang salah
                          dibuat `variabel`       digunakan

  Salah huruf besar/kecil `vAriabel` menjadi      Dianggap sebagai nama
                          `variabel`              berbeda

  Menggunakan spasi       `nilai total`           Tidak valid sebagai
                                                  satu nama variabel

  Diawali angka           `1nilai`                Tidak valid

  Menggunakan tanda       `nilai-total`           Dibaca sebagai operasi
  hubung                                          pengurangan

  Lupa titik koma di C++  `int nilai = 12`        Menyebabkan kesalahan
                                                  sintaks
  -----------------------------------------------------------------------

**Tips:** pastikan nama variabel saat dibuat sama persis dengan nama
yang digunakan ketika dipanggil.

------------------------------------------------------------------------

## ✍️ Latihan Mandiri

Cobalah mengerjakan latihan berikut tanpa melihat contoh kode terlebih
dahulu.

### Latihan 1 --- Membuat Variabel

Buat tiga variabel dengan nama:

-   `nama`
-   `umur`
-   `tinggi_badan`

Isi dengan nilai yang sesuai, kemudian tampilkan semuanya.

### Latihan 2 --- Mengenali Nama Variabel

Tentukan mana penulisan yang valid dan jelaskan alasannya.

``` python
1nama = "Budi"
nama_lengkap = "Budi"
nama-lengkap = "Budi"
namaLengkap = "Budi"
```

### Latihan 3 --- Tiga Bahasa

Buat variabel `nilai_ujian` dengan nilai `90` menggunakan C++,
JavaScript, dan Python.

Perhatikan perbedaan cara deklarasi dan penulisan pada setiap bahasa.

### Latihan 4 --- Tantangan

Buat variabel bernama `vAriabel_ke_7` dengan nilai `18`, kemudian
tampilkan nilainya pada program Python.

------------------------------------------------------------------------

## 🧭 Roadmap Pembelajaran

Setelah memahami variabel, lanjutkan pembelajaran secara bertahap:

1.  **Variabel** --- menyimpan dan menggunakan nilai.
2.  **Tipe Data** --- integer, float, string, dan boolean.
3.  **Operator** --- aritmatika, perbandingan, dan logika.
4.  **Input & Output** --- menerima dan menampilkan data.
5.  **Percabangan** --- `if`, `else`, dan kondisi.
6.  **Perulangan** --- `for` dan `while`.
7.  **Fungsi** --- menyusun kode menjadi bagian yang dapat digunakan
    kembali.

------------------------------------------------------------------------

## 📁 Struktur Repository

``` text
Variabel/
├── Variabel.cpp    # Contoh variabel menggunakan C++
├── Variabel.js     # Contoh variabel menggunakan JavaScript
├── Variabel.py     # Contoh variabel menggunakan Python
├── banner.png      # Banner repository
└── README.md       # Dokumentasi repository
```

------------------------------------------------------------------------

## 🤝 Kontribusi

Repository ini dapat dikembangkan bersama. Jika menemukan kesalahan atau
memiliki saran materi, kontribusi sangat dipersilakan.

1.  Fork repository ini.
2.  Buat branch baru untuk perubahan.
3.  Lakukan perbaikan atau penambahan materi.
4.  Pastikan perubahan mudah dipahami.
5.  Kirim Pull Request disertai penjelasan perubahan.

Perbaikan kecil seperti koreksi typo, penyempurnaan contoh, dan
penambahan latihan juga sangat berarti.

------------------------------------------------------------------------

## 📄 Lisensi

Materi ini ditujukan untuk keperluan pembelajaran. Silakan gunakan dan
bagikan dengan tetap mencantumkan sumber repository.

------------------------------------------------------------------------

::: {align="center"}
**Terus belajar, terus mencoba, dan bangun fondasi pemrograman yang
kuat.**

*Disusun untuk pembelajaran Algoritma Pemrograman.*
:::
