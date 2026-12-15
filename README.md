
# 💻 ALGORITMA PEMROGRAMAN
## Memahami Konsep Variabel

<p align="center">

**Satu Konsep • Tiga Bahasa Pemrograman • Satu Dasar Logika**

![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![JavaScript](https://img.shields.io/badge/JavaScript-F7DF1E?style=for-the-badge&logo=javascript&logoColor=black)
![Python](https://img.shields.io/badge/Python-3776AB?style=for-the-badge&logo=python&logoColor=white)

![Status](https://img.shields.io/badge/Status-Learning%20Material-2ea44f?style=flat-square)
![Level](https://img.shields.io/badge/Level-Beginner-blue?style=flat-square)
![Language](https://img.shields.io/badge/Language-Indonesia-orange?style=flat-square)

</p>

---

## 📚 DAFTAR ISI

- [Tentang Proyek](#-tentang-proyek)
- [Tujuan Pembelajaran](#-tujuan-pembelajaran)
- [Pengertian Variabel](#-pengertian-variabel)
- [Konsep Dasar Variabel](#-konsep-dasar-variabel)
- [Aturan Penamaan Variabel](#-aturan-penamaan-variabel)
- [Jenis Penamaan Variabel](#-jenis-penamaan-variabel)
- [Implementasi Pemrograman](#-implementasi-pemrograman)
  - [C++](#1-c)
  - [JavaScript](#2-javascript)
  - [Python](#3-python)
- [Perbandingan Bahasa](#-perbandingan-bahasa)
- [Cara Menjalankan Program](#-cara-menjalankan-program)
- [Contoh Output](#-contoh-output)
- [Latihan Mandiri](#-latihan-mandiri)
- [Roadmap Pembelajaran](#-roadmap-pembelajaran)
- [Struktur Repository](#-struktur-repository)
- [Kontribusi](#-kontribusi)

---

## 📖 TENTANG PROYEK

Repository ini merupakan materi pembelajaran **Algoritma Pemrograman** yang membahas salah satu konsep fundamental dalam dunia pemrograman, yaitu **Variabel**.

Pembelajaran disajikan menggunakan tiga bahasa pemrograman populer:

| Bahasa | Fokus Pembelajaran |
|---|---|
| C++ | Deklarasi variabel dan tipe data |
| JavaScript | Penggunaan `let` dan `const` |
| Python | Pembuatan dan penggunaan variabel |

Materi disusun secara bertahap agar mudah dipahami oleh pemula maupun pelajar yang sedang mempelajari dasar-dasar pemrograman.

## 🎯 TUJUAN PEMBELAJARAN

Setelah mempelajari materi ini, diharapkan pembaca mampu:

1. Memahami pengertian dan fungsi variabel.
2. Mengetahui cara membuat dan menggunakan variabel.
3. Memahami deklarasi, assignment, dan inisialisasi.
4. Mengenali aturan penamaan variabel.
5. Memahami konsep case-sensitive.
6. Membandingkan penggunaan variabel pada tiga bahasa pemrograman.
7. Menjalankan program sederhana secara mandiri.

---

## 🧠 PENGERTIAN VARIABEL

**Variabel adalah nama yang digunakan untuk merujuk pada suatu nilai yang disimpan dan digunakan oleh program.**

Variabel dapat menyimpan berbagai jenis data, seperti:

- Angka.
- Teks.
- Bilangan desimal.
- Nilai logika (Boolean).

### Contoh Sederhana

```python
nama = "Budi"
umur = 18
nilai = 90

print(nama)
print(umur)
print(nilai)
```

Output:

```text
Budi
18
90
```

### Mengapa Variabel Penting?

Variabel memiliki beberapa fungsi utama:

- Menyimpan informasi.
- Mengelola data.
- Melakukan perhitungan.
- Menyimpan hasil proses.
- Mengolah input pengguna.

---

## 🧩 KONSEP DASAR VARIABEL

### 1. Deklarasi

Deklarasi merupakan proses memperkenalkan variabel.

Contoh C++:

```cpp
int nilai;
```

Contoh JavaScript:

```javascript
let nilai;
```

### 2. Assignment

Assignment merupakan proses memberikan atau mengubah nilai variabel.

```python
nilai = 90
```

### 3. Inisialisasi

Inisialisasi merupakan pemberian nilai awal ketika variabel dibuat.

C++:

```cpp
int nilai = 90;
```

JavaScript:

```javascript
let nilai = 90;
```

Python:

```python
nilai = 90
```

> **Kesimpulan:** Deklarasi memperkenalkan variabel, assignment memberikan nilai, sedangkan inisialisasi memberikan nilai awal.

---

## 📏 ATURAN PENAMAAN VARIABEL

Dalam pemrograman, nama variabel harus mengikuti aturan tertentu.

| ❌ Tidak Valid | ✅ Valid |
|---|---|
| `1nilai` | `nilai1` |
| `nama lengkap` | `nama_lengkap` |
| `nilai-total` | `nilai_total` |
| `data@1` | `data_1` |

### Case-Sensitive

C++, JavaScript, dan Python membedakan huruf besar dan kecil.

```python
variabel = 10
Variabel = 20
vAriabel = 30
```

Ketiga nama tersebut dianggap sebagai variabel yang berbeda.

---

## 🗂️ JENIS PENAMAAN VARIABEL

Berikut tujuh variasi nama variabel yang dipelajari:

| No. | Nama Variabel | Keterangan |
|---|---|---|
| 01 | `variabel` | Penulisan dasar |
| 02 | `vAriabel` | Huruf besar di tengah |
| 03 | `variabel1` | Angka di akhir |
| 04 | `variabel_satu` | Menggunakan underscore |
| 05 | `vAriabel1` | Huruf besar dan angka |
| 06 | `variabel_1` | Underscore dan angka |
| 07 | `vAriabel_ke_7` | Kombinasi huruf besar, angka, dan underscore |

---

## 💻 IMPLEMENTASI PEMROGRAMAN

### 1. C++

**File: `Variabel.cpp`**

C++ merupakan bahasa pemrograman yang menggunakan deklarasi tipe data secara eksplisit.

```cpp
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

    cout << "Nilai variabel: " << variabel << endl;
    cout << "Nilai vAriabel: " << vAriabel << endl;
    cout << "Nilai variabel1: " << variabel1 << endl;
    cout << "Nilai variabel_satu: " << variabel_satu << endl;
    cout << "Nilai vAriabel1: " << vAriabel1 << endl;
    cout << "Nilai variabel_1: " << variabel_1 << endl;
    cout << "Nilai vAriabel_ke_7: " << vAriabel_ke_7 << endl;

    return 0;
}
```

**Karakteristik C++:**

- Menggunakan tipe data seperti `int`, `float`, dan `string`.
- Memiliki fungsi utama `main()`.
- Menggunakan `cout` untuk menampilkan output.
- Pernyataan umumnya diakhiri titik koma.

### 2. JavaScript

**File: `Variabel.js`**

JavaScript menggunakan `let`, `const`, dan `var` untuk deklarasi variabel.

```javascript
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

**Karakteristik JavaScript:**

- Menggunakan `let` untuk variabel yang dapat diubah.
- Menggunakan `const` untuk binding yang tidak dapat ditugaskan ulang.
- Tidak perlu mendeklarasikan tipe data secara eksplisit.
- Menggunakan `console.log()` untuk output.

### 3. Python

**File: `Variabel.py`**

Python memiliki sintaks yang sederhana dan tidak memerlukan deklarasi tipe data secara eksplisit.

```python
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

**Karakteristik Python:**

- Tidak memerlukan deklarasi tipe data secara eksplisit.
- Tidak memerlukan titik koma.
- Menggunakan `print()` untuk output.
- Menggunakan indentasi untuk mengatur blok program.

---

## ⚖️ PERBANDINGAN BAHASA

| Aspek | C++ | JavaScript | Python |
|---|---|---|---|
| Deklarasi | `int`, `float` | `let`, `const` | Assignment |
| Tipe Data | Statis | Dinamis | Dinamis |
| Output | `cout` | `console.log()` | `print()` |
| Titik Koma | Umumnya wajib | Opsional | Tidak digunakan |
| Sintaks | Lebih eksplisit | Fleksibel | Ringkas |

---

## ▶️ CARA MENJALANKAN PROGRAM

### Persiapan

| Bahasa | Software |
|---|---|
| C++ | Compiler GCC / G++ |
| JavaScript | Node.js |
| Python | Python 3 |

### Menjalankan C++

```bash
g++ Variabel.cpp -o Variabel
./Variabel
```

Windows:

```powershell
.\Variabel.exe
```

### Menjalankan JavaScript

```bash
node Variabel.js
```

### Menjalankan Python

```bash
python Variabel.py
```

Alternatif:

```bash
python3 Variabel.py
```

---

## 🖥️ CONTOH OUTPUT

Ketiga program menghasilkan nilai yang sama:

```text
Nilai variabel: 12
Nilai vAriabel: 13
Nilai variabel1: 14
Nilai variabel_satu: 15
Nilai vAriabel1: 16
Nilai variabel_1: 17
Nilai vAriabel_ke_7: 18
```

---

## ✍️ LATIHAN MANDIRI

Uji pemahaman dengan mengerjakan latihan berikut.

### Latihan 01 — Membuat Variabel

Buat tiga variabel dengan nama:

- `nama`
- `umur`
- `tinggi_badan`

Kemudian tampilkan seluruh nilainya.

### Latihan 02 — Identifikasi Variabel

Tentukan nama variabel yang valid dan tidak valid.

```python
1nama = "Budi"
nama_lengkap = "Budi"
nama-lengkap = "Budi"
namaLengkap = "Budi"
```

### Latihan 03 — Implementasi Tiga Bahasa

Buat variabel `nilai_ujian` dengan nilai `90` menggunakan C++, JavaScript, dan Python.

### Latihan 04 — Tantangan

Buat variabel `vAriabel_ke_7` dengan nilai `18`, kemudian tampilkan menggunakan Python.

---

## 🧭 ROADMAP PEMBELAJARAN

Tahapan materi berikutnya:

1. **Variabel** — menyimpan dan menggunakan nilai.
2. **Tipe Data** — integer, float, string, dan Boolean.
3. **Operator** — aritmatika, perbandingan, dan logika.
4. **Input & Output** — menerima dan menampilkan data.
5. **Percabangan** — if, else, dan kondisi.
6. **Perulangan** — for dan while.
7. **Fungsi** — membuat fungsi dan mengelola kode.

---

## 📁 STRUKTUR REPOSITORY

```text
Variabel/
│
├── Variabel.cpp
├── Variabel.js
├── Variabel.py
│
└── README.md
```

| File | Keterangan |
|---|---|
| `Variabel.cpp` | Implementasi variabel C++ |
| `Variabel.js` | Implementasi variabel JavaScript |
| `Variabel.py` | Implementasi variabel Python |
| `README.md` | Dokumentasi repository |

---

## 🤝 KONTRIBUSI

Kontribusi sangat terbuka untuk mengembangkan materi pembelajaran ini.

1. Fork repository.
2. Buat branch baru.
3. Lakukan perubahan atau perbaikan.
4. Pastikan kode dapat dipahami.
5. Ajukan Pull Request.

---

## 📄 LISENSI

Materi ini dibuat untuk tujuan pembelajaran. Silakan menggunakan dan membagikan materi dengan tetap mencantumkan sumber repository.

---

<p align="center">

**🚀 TERUS BELAJAR, TERUS BERKARYA, DAN JADILAH PROGRAMMER YANG LEBIH BAIK.**

*Learn • Practice • Build*

</p>
