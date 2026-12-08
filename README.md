<div align="center">

# 💻 Laporan Praktikum Pemrograman

**Kumpulan source code & laporan praktikum Modul 0 – 6**
dalam bahasa **C** dan **Python**

![C](https://img.shields.io/badge/C-00599C?style=for-the-badge&logo=c&logoColor=white)
![Python](https://img.shields.io/badge/Python-3776AB?style=for-the-badge&logo=python&logoColor=white)
![Modul](https://img.shields.io/badge/Modul-0%20s.d.%206-8A2BE2?style=for-the-badge)
![Status](https://img.shields.io/badge/Status-Aktif-success?style=for-the-badge)

*Program Studi Teknologi Informasi · Fakultas Teknik · Universitas Lambung Mangkurat*

</div>

---

## 👤 Identitas

| | |
|---|---|
| **Nama** | Muhammad Rizky Fitriadi |
| **NIM** | 2610817210021 |
| **Program Studi** | Teknologi Informasi |
| **Fakultas** | Teknik |
| **Universitas** | Universitas Lambung Mangkurat |

---

## 📚 Daftar Modul

| Modul | Materi | Python | C |
|:-----:|--------|:------:|:-:|
| 0 | How to Program | ✅ | ✅ |
| 1 | Variable, Tipe Data, dan Operator | ✅ | ✅ |
| 2 | Input dan Output | ✅ | ✅ |
| 3 | Kondisional | ✅ | ✅ |
| 4 | Loop | ✅ | ✅ |
| 5 | Fungsi | ✅ | ✅ |
| 6 | Array | ✅ | ✅ |

---

## 🗂️ Struktur Repository

```text
.
├── Modul-0-How-to-Program/
├── Modul-1-Variable-Tipe-Data-Operator/
├── Modul-2-Input-Output/
├── Modul-3-Kondisional/
├── Modul-4-Loop/
├── Modul-5-Fungsi/
│   ├── PRAK501-2610817210021-Rizky.py
│   ├── PRAK501-2610817210021-Rizky.c
│   └── ...
├── Modul-6-Array/
│   ├── PRAK601-2610817210021-Rizky.py
│   ├── PRAK601-2610817210021-Rizky.c
│   └── ...
└── README.md
```

> Format penamaan file mengikuti ketentuan praktikum: `PRAKxyy-NIM-Nama.py` dan `PRAKxyy-NIM-Nama.c`, dengan `x` adalah nomor modul dan `yy` adalah nomor soal.

---

## 🔍 Ringkasan Tiap Modul

<details>
<summary><b>📘 Modul 0 – How to Program</b></summary>

<br>

Pengenalan dasar cara membuat dan menjalankan program.

</details>

<details>
<summary><b>📘 Modul 1 – Variable, Tipe Data, dan Operator</b></summary>

<br>

Mempelajari cara membuat variabel, mengenal tipe data (integer, float, dan lainnya), serta menggunakan operator aritmatika untuk menghitung nilai. Terdiri dari **10 soal**.

</details>

<details>
<summary><b>📘 Modul 2 – Input dan Output</b></summary>

<br>

Mempelajari cara menerima masukan dari pengguna (`input()` / `scanf`) dan menampilkan hasil (`print()` / `printf`). Terdiri dari **5 soal**.

</details>

<details>
<summary><b>📘 Modul 3 – Kondisional</b></summary>

<br>

Mempelajari percabangan `if`, `else if` / `elif`, dan `else` untuk mengambil keputusan di dalam program. Terdiri dari **5 soal**.

</details>

<details>
<summary><b>📘 Modul 4 – Loop</b></summary>

<br>

Mempelajari perulangan `for` dan `while` untuk menjalankan perintah secara berulang. Terdiri dari **5 soal**.

</details>

<details>
<summary><b>📘 Modul 5 – Fungsi</b></summary>

<br>

Mempelajari cara membuat dan memanggil fungsi (`def` di Python, fungsi bertipe di C), parameter, serta nilai kembalian (`return`).

| Kode | Soal | Konsep |
|------|------|--------|
| PRAK501 | Bilangan Maksimal | Fungsi dengan 4 parameter, `if` |
| PRAK502 | Jarak Pulau Samosir | Fungsi nilai mutlak, `fabs()` / `math.fabs()` |
| PRAK503 | Terbesar dan Terkecil | Fungsi `maksimal` & `minimal`, `while` |
| PRAK504 | Membalik Bilangan | Fungsi `reverse`, `%` dan `/` |
| PRAK505 | Biodata | Fungsi `void`, string |

</details>

<details>
<summary><b>📘 Modul 6 – Array</b></summary>

<br>

Mempelajari array satu dimensi dan dua dimensi (list di Python), serta nested loop untuk mengolah datanya.

| Kode | Soal | Konsep |
|------|------|--------|
| PRAK601 | Matriks | Array 2 dimensi, nested loop |
| PRAK602 | Zetsu Putih | Array 1 dimensi, indeks |
| PRAK603 | Perkalian Baris 1 dan Baris 2 | Array 1 dimensi, `if else` |
| PRAK604 | Kode Shikamaru | String sebagai array karakter |
| PRAK605 | Perkalian Matriks | Array 2 dimensi, 3 loop bersarang |

</details>

---

## ▶️ Cara Menjalankan

### 🐍 Python

```bash
python PRAK501-2610817210021-Rizky.py
```

### ⚙️ C

```bash
gcc PRAK501-2610817210021-Rizky.c -o prak501
./prak501
```

> Untuk program C yang memakai `math.h` (misalnya `fabs()`), tambahkan `-lm` di akhir perintah compile:
> `gcc PRAK502-2610817210021-Rizky.c -o prak502 -lm`

---

## 🧪 Contoh Penggunaan

**Modul 5, Soal 4: Membalik Bilangan**

```text
Input  : 1290 452
Output : 5711
```

**Modul 6, Soal 1: Matriks**

```text
Input  : 2 3
         1 2 3 4 5 6
Output : 1 2 3
         4 5 6
```

---

## 🛠️ Teknologi

| Teknologi | Kegunaan |
|-----------|----------|
| **Python 3** | Bahasa pemrograman |
| **C (GCC)** | Bahasa pemrograman |
| **Git & GitHub** | Version control dan penyimpanan laporan |

---

## 📝 Catatan

- Setiap soal dikerjakan dalam dua bahasa, yaitu **Python** dan **C**.
- Source code dibuat sederhana dan sesuai dengan materi yang sudah dipelajari di tiap modul.
- Repository ini dibuat sebagai bagian dari syarat lulus mata kuliah praktikum.

---

<div align="center">

Dibuat dengan ☕ oleh **Muhammad Rizky Fitriadi**
Teknologi Informasi · Universitas Lambung Mangkurat · 2026

</div>
