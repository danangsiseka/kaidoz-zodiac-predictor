# KAIDOZ, Interactive Zodiac & Character Prediction System (C++)

![C++](https://img.shields.io/badge/C++-00599C?style=flat-square&logo=c%2B%2B&logoColor=white)
![Status](https://img.shields.io/badge/Status-Completed-success?style=flat-square)

---

## 🔭 Deskripsi Proyek
KAIDOZ, sebuah program berbasis *Command Line Interface* (CLI) yang ditulis menggunakan bahasa pemrograman **C++**. Program ini mengimplementasikan konsep struktur kontrol percabangan (`if-else`) dan manipulasi *string* untuk memprediksi zodiak serta karakter bawaan seseorang berdasarkan waktu lahirnya.

Proyek ini merupakan hasil improvisasi dan pengembangan mandiri dari materi dasar pemrograman mengenai struktur kondisi dan perulangan.

---

## 🛠️ Fitur Utama & Logika
* **Anti-Gagal Input (*Case Insensitive*):** Menggunakan pustaka `<algorithm>` untuk otomatis mengubah variasi input teks pengguna (seperti `JaNuArI`, `JANUARI`, atau `januari`) menjadi huruf kecil semua, sehingga meminimalisir eror validasi data.
* **Prediksi Berdasarkan Waktu:** Sistem pembagian karakter yang dinamis berdasarkan jendela waktu 24 jam (pagi, siang, sore, malam).
* **Menu Interaktif Sederhana:** Memanfaatkan perulangan `do-while` untuk memastikan program terus berjalan hingga pengguna secara sadar memilih opsi untuk keluar.
