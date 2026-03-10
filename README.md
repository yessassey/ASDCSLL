
# 📘 Circular Singly Linked List (C++)  
🚀 *Implementasi Struktur Data Circular Linked List dengan 7 Operasi Dasar*


Program ini adalah implementasi **Circular Singly Linked List (CSLL)** yang dibuat sederhana **untuk memenuhi pengasan matakuliah Agoritma dan Struktur Data** supaya mudah dipelajari. Syntax code disusun tanpa konsep OOP rumit, hanya menggunakan **struct**, **fungsi biasa**, dan **iostream**. 

Program ini menyediakan **7 operasi penting** dalam Circular Linked List:

1️⃣ Insert ke List Kosong  
2️⃣ Insert ke Head  
3️⃣ Insert ke Middle (Tengah)  
4️⃣ Insert ke End (Tail)  
5️⃣ Delete Head  
6️⃣ Delete Middle  
7️⃣ Delete Tail  

Semua operasi dilakukan menggunakan pointer pada struktur data linked list melingkar.

---

## 🧩 Apa Itu Circular Singly Linked List?
Circular Singly Linked List adalah linked list yang **node terakhirnya menunjuk kembali ke node pertama**, sehingga membentuk lingkaran. Keuntungannya:
- Tidak ada "akhir" — traversal dapat berputar terus.
- Mudah menambah elemen di awal dan akhir.
- Sangat cocok untuk tugas dasar struktur data.

Pada program ini, saya menggunakan satu pointer saja, yaitu **tail**, yang menunjuk ke elemen terakhir.
- **Head** otomatis adalah `tail->next`.

---

## ⚙️ Cara Kompilasi & Menjalankan Program

### Kompilasi
```bash
g++ SCLL.CPP -o SCLL>CPP
```

### Jalankan
```bash
./SCLL.CPP
```

---

## 🖥️ Cara Menggunakan Program
Saat dijalankan, program akan menampilkan menu seperti:
```
=== MENU CIRCULAR LINKED LIST ===
1. Insert Empty
2. Insert Head
3. Insert Middle
4. Insert End
5. Delete Head
6. Delete Middle
7. Delete Tail
8. Print List
0. Exit
```
Tinggal masukkan angka menu yang ingin user jalankan.

---

## 🔍 Contoh Interaksi
```
Pilih: 1
Masukkan angka: 10
List: 10

Pilih: 2
Masukkan angka: 5
List: 5 10

Pilih: 4
Masukkan angka: 20
List: 5 10 20
```

---

## 📊 Kompleksitas Operasi (Singkat)
| Operasi | Waktu |
|--------|-------|
| Insert Empty | O(1) |
| Insert Head | O(1) |
| Insert End | O(1) |
| Insert Middle | O(n) |
| Delete Head | O(1) |
| Delete Middle | O(n) |
| Delete Tail | O(n) |
| Print | O(n) |

---
## ✍️ Penulis
- **Muhammad Yusuf Akbar** — Tugas Algoritma & Struktur Data  Implementasi CSLL
- Maret @2026
