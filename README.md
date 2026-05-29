# 🌌 KAIDOZ - Sang Peramal Karakter dan Zodiak

KAIDOZ adalah program berbasis *Command Line Interface* (CLI) yang ditulis menggunakan bahasa pemrograman **C++**. Program interaktif ini mengimplementasikan konsep struktur kontrol percabangan (`if-else`) dan manipulasi *string* untuk memprediksi zodiak serta karakter bawaan seseorang berdasarkan waktu lahirnya.

Proyek ini merupakan hasil improvisasi dan pengembangan mandiri dari materi dasar pemrograman mengenai struktur kondisi dan perulangan.

---

## ✨ Fitur Utama

* **Anti-Gagal Input (*Case Insensitive*):** Menggunakan pustaka `<algorithm>` untuk otomatis mengubah variasi input teks pengguna (seperti `JaNuArI`, `JANUARI`, atau `januari`) menjadi huruf kecil semua, sehingga meminimalisir eror validasi data.
* **Prediksi Berdasarkan Waktu:** Sistem pembagian karakter yang dinamis berdasarkan jendela waktu 24 jam (pagi, siang, sore, malam).
* **Menu Interaktif Sederhana:** Memanfaatkan perulangan `do-while` untuk memastikan program terus berjalan hingga pengguna secara sadar memilih opsi untuk keluar.

---

## 🛠️ Cara Menjalankan Program

### Prasyarat
Pastikan komputer Anda sudah terpasang kompilator C++ (seperti `g++` dari MinGW atau GCC).

### Langkah-Langkah Eksekusi:
1. Klon repositori ini ke komputer lokal Anda atau unduh berkas kode sumbernya.
2. Buka terminal atau Command Prompt (CMD) di dalam direktori proyek tersebut.
3. Kompilasi kode sumber menggunakan perintah berikut:
   ```bash
   g++ main.cpp -o kaidoz
