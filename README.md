# 💻 Algoritma Pemrograman — Variabel

<p align="center">
  <img src="banner.png" alt="Banner Variabel" width="100%">
</p>

<p align="center">
  <img src="https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white" alt="C++">
  <img src="https://img.shields.io/badge/JavaScript-F7DF1E?style=for-the-badge&logo=javascript&logoColor=black" alt="JavaScript">
  <img src="https://img.shields.io/badge/Python-3776AB?style=for-the-badge&logo=python&logoColor=white" alt="Python">
  <img src="https://img.shields.io/badge/Level-Pemula-22c55e?style=for-the-badge" alt="Pemula">
  <img src="https://img.shields.io/badge/Fokus-Logika & Struktur-0ea5e9?style=for-the-badge" alt="Fokus">
</p>

<p align="center">
  <b>Belajar konsep variabel dalam 3 bahasa pemrograman, dengan satu logika yang sama.</b><br>
  C++ • JavaScript • Python
</p>

---

## 📌 Tentang Repositori Ini

Repositori ini membahas konsep dasar yang paling penting dalam pemrograman: **Variabel**.

Materi disusun dalam tiga bahasa pemrograman agar pembaca dapat melihat bahwa logika pemrograman tidak berubah, yang berubah hanyalah cara penulisannya.

Cocok untuk:
- Pelajar yang baru memulai pemrograman
- Mahasiswa yang mempelajari Algoritma Pemrograman
- Siapa pun yang ingin memahami dasar sebelum masuk ke materi yang lebih kompleks

---

## 📖 Apa Itu Variabel?

> **Variabel adalah tempat untuk menyimpan nilai di dalam memori, yang dapat dipanggil kembali saat dibutuhkan.**

Analogi sederhana:

Sebuah kotak diberi nama `variabel`, di dalamnya disimpan angka `12`.
Ketika kotak tersebut dibuka, isinya adalah `12`.

Jika isi kotak diubah, maka nilai yang ditampilkan pun akan berubah.

---

## ⚖️ 3 Aturan Wajib Penulisan Variabel

Aturan ini berlaku untuk C++, JavaScript, dan Python.

### 1. Tidak boleh diawali dengan angka

| Salah | Benar |
| :--- | :--- |
| `1variabel = 23` | `variabel1 = 23` |

**Alasan:** Angka di awal akan dibaca sebagai nilai bilangan, bukan sebagai nama.

### 2. Tidak boleh mengandung spasi

| Salah | Benar |
| :--- | :--- |
| `variabel satu = 22` | `variabelsatu = 22` |

**Alasan:** Spasi akan membuat komputer menganggap terdapat dua nama yang berbeda.

### 3. Tidak boleh menggunakan simbol, kecuali `_`

| Salah | Benar |
| :--- | :--- |
| `variabel-satu = 20` | `variabel_satu = 20` |

**Alasan:** Simbol seperti `-`, `+`, `@`, `*` memiliki fungsi khusus dalam pemrograman. Hanya tanda `_` yang diperbolehkan.

---

## 🗂️ Daftar Variabel yang Dipelajari

| No | Variabel | Konsep yang Dipelajari | Nilai di Python |
| :-: | :--- | :--- | :-: |
| 1 | `variabel` | Penulisan dasar | `12` |
| 2 | `vAriabel` | Huruf besar di tengah | `13` |
| 3 | `variabel1` | Angka di akhir | `14` |
| 4 | `variabel_satu` | Tanda `_` sebagai penyambung | `15` |
| 5 | `vAriabel1` | Huruf besar + angka | `16` |
| 6 | `variabel_1` | Tanda `_` + angka | `17` |
| 7 | `vAriabel_ke_7` | Gabungan huruf besar + `_` + angka | Latihan lanjutan |

> **Penting:** Bahasa pemrograman bersifat *case-sensitive*.
> `variabel` dan `vAriabel` adalah dua variabel yang berbeda.

---

## 🔍 Perbandingan 3 Bahasa

### 1. C++ — `Variabel.cpp`

C++ adalah bahasa yang ketat dan terstruktur. Wajib menentukan tipe data.

```cpp
#include <iostream>
using namespace std;

int main() {
    int variabel = 10;
    int vAriabel = 12;
    int variabel1 = 13;

    cout << "Nilai variabel adalah : " << variabel << "\n";

    return 0;
}
