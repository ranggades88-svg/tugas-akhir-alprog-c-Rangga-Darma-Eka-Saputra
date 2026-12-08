# Progam Monitoring Bahan Pokok Anak Kost
+ **Nama**  : Rangga Darma Eka Saputra 
+ **Kelas** : MKB_1A 
+ **Mata Kuliah** : Algoritma dan Pemrograman 
+ **Progam Studi** : Mekatronika & Kecerdasan Buatan

---

## Ringkasan masalah, calon pengguna, solusi, dan batasan

+  **Masalah :** Anak Kost yang sering tidak mengecek keseluruhan bahan pokok pada kost, apakah masih `tersedia` atau `menipis` barangnya, jadi orang tersebut sering membetuhkan barang pokok tetapi tidak tahu bahwa persediaan yang ia miliki `sudah habis`.
+  **Calon Pengguna :**  Anak Kost atau individu yang ingin barang pokoknya termonitoring.
+  **Solusi :** Saya membuat progam dalam bahasa C yang fungsi utama-nya yaitu sebagai pencatat invetaris pribadi pada anak kost. Program ini membantu anak kost dalam mengelola dan memperbarui sisa dari stok setiap kali barang dipakai atau dibeli, dan juga membarikan peringatan dalam status MENIPIS jika stok sudah batas minimum.
+  **Batasan :** Progam ini belum bisa menyimpan data jika program di `keluarkan`, tidak bisa untuk menghitung harga barang yang ingin di beli, `pencarian` dan `modifikasi` barang hanya menggunakan `ID` tidak dapat dengan menggunkan `Nama` barang.

---

## Daftar fitur dan pemetaan konsep

Seluruh implementasi program berada di file utama (`main.c`):

| Konsep / Fitur | Implementasi | Menu di Program | Lokasi di Kode |
| :--- | :--- | :--- | :--- |
| **Struct & Array** | `struct Barang` (`id`, `nama`, `stok`, `batas_min`) dengan array `data[50]` berkapasitas maksimal 50 item | — *(Struktur Dasar)* | `struct Barang` & `main()` |
| **Data Contoh & Inisialisasi** | Mengisi 5 data barang awal (`Beras_Premium`, `Mie_Instant`, `Sabun_Mandi`, `Pasta_Gigi`, `Minyak_Goreng`) saat program dijalankan | — *(Otomatis saat mulai)* | `main()` |
| **Tampilkan Data** | Daftar stok barang kos dengan pengecekan kondisi data kosong (`jumlah == 0`) | **Menu 1:** `Lihat Stok` | `tampilkan()` |
| **Tambah Data & Validasi** | Cek kapasitas penuh (`50`), ID unik 2 digit (`10–99`), nama alfabet & garis bawah (`_`), serta `stok >= 0` & `batas_min >= 0` | **Menu 2:** `Tambah Barang` | `tambah()` |
| **Pengolahan Data Bermakna** | Penambahan/pengurangan jumlah stok dengan validasi anti-minus serta penentuan status ketersediaan (`Menipiss` / `Aman`) | **Menu 3:** `Ubah Stok` | `ubahStok()` & `tampilkan()` |
| **Sorting (*Bubble Sort*)** | Mengurutkan daftar barang dari jumlah stok terkecil ke terbesar (*ascending*) lalu menampilkan hasilnya | **Menu 4:** `Urutkan Stok` | `urutkan()` |
| **Searching (*Linear Search*)** | Mencari posisi indeks barang berdasarkan nomor `ID` tertentu dan menampilkan detail beserta status stoknya | **Menu 5:** `Cari barang (ID)` | `cariID()` & `cari()` |
| **Validasi Input Buffer** | Memeriksa format input angka (`scanf("%d%c")`) dan membersihkan sisa karakter salah atau `\n` di `stdin` | **Semua Menu (1–6)** | `while (getchar() != '\n');` |

---

## Lingkungan Pengujian, Proses Kompilasi, dan Panduan Penggunaan

### 1. Spesifikasi Lingkungan & Kompilasi
Program **KOSSTOCK** dikompilasi dan diuji pada lingkungan pengembangan berikut:
+ **Perangkat & Editor:** Sistem Operasi Windows menggunakan editor **Visual Studio Code** (terminal PowerShell) dengan compiler **MinGW GCC** (`gcc.exe`).
+ **Lokasi File & Struktur Proyek:** Kode sumber utama disimpan di dalam direktori `src/main.c`, berdampingan dengan folder dokumentasi proyek (`docs/`).
+ **Perintah Kompilasi:** Masuk ke direktori `src/` melalui terminal, lalu jalankan perintah kompilasi berikut:
  ```printah
  gcc main.c -o main
  ```
+ **Cara Menjalankan Aplikasi:**Setelah proses kompilasi menghasilkan file main.exe, jalankan program di terminal menggunakan lambang run oada kanan pojok atas atau juga bisa menggunakan 
```menjalankan
.\main
```
### 2. Alur Penggunaan Program
Saat pertama kali dijalankan, program otomatis memuat 5 data barang awal (`Beras_Premium`, `Mie_Instant`, `Sabun_Mandi`, `Pasta_Gigi`, dan `Minyak_Goreng`) lalu menampilkan daftar menu utama (`=== KOSSTOCK (5 Barang) ===`):
1. Melihat Daftar Stok (`Pilih: 1`): Menampilkan seluruh rincian barang (ID, nama, jumlah stok, batas minimal) beserta status ketersediaannya (Menipiss atau Aman).
2. Menambahkan Barang Baru (`Pilih: 2`): Memasukkan data barang baru ke sistem dengan mengisi ID unik 2 digit (10–99), nama barang tanpa spasi (menggunakan _), jumlah stok awal (>= 0), dan batas stok minimal (>= 0).
3. Memperbarui Jumlah Stok (`Pilih: 3`): Memilih ID barang yang ingin diubah, lalu memasukkan angka penambahan (contoh: 5) atau pengurangan (contoh: -2) selama stok akhir tidak bernilai minus.
4. Mengurutkan Data Stok (`Pilih: 4`): Menyusun ulang seluruh daftar barang dari jumlah stok paling sedikit ke paling banyak (ascending) menggunakan algoritma Bubble Sort.
5. Mencari Barang Berdasarkan ID (`Pilih: 5`): Mengetikkan nomor ID barang untuk melacak informasi detail beserta status ketersediaannya menggunakan metode Linear Search.
6. Mengakhiri Program (`Pilih: 6`): Keluar dari perulangan menu dan menutup aplikasi KOSSTOCK.
---

## Tautan Dokumen Repositori

+ [Usulan masalah](docs/usulan-masalah.md)
+ [Rancangan Program](docs/rancangan.md)
+ [Laporan Projek](docs/laporan.md)
+ [Alur/catatan Proses Pengerjaan ](docs/pengujian.md)
+ [Pernyataan Penggunaan AI ](docs/penggunaan-ai.md)
---

## Video Presentasi

+ Link Vidio penjelasan (Max.3 menit ) : [Youtube penjelsan](https://youtu.be/hSH4oLGHqhY?si=vX9nFGIlJE6HlylD)

---

## Keterbatasan program dan sumber pustaka/kode yang digunakan.

+ **Keterbatasan :** Program ini masih punya beberapa keterbatasan dalam penggunaannya sehari-hari. Pertama, semua data yang sudah dimasukkan atau diubah tidak akan tersimpan secara permanen dan bakal langsung hilang begitu program ditutup atau diakhiri. Saat input data baru pun, penulisan nama barangnya agak ribet karena tidak mendukung penggunaan spasi maupun angka, jadi mau tidak mau harus pakai garis bawah (_) sebagai pengganti spasi. Selain itu, kalau ada kesalahan input atau perubahan data, nama barang dan batas minimal stoknya tidak bisa diedit lagi setelah ditambahkan, bahkan daftar barang yang sudah tercantum juga tidak bisa dihapus. Untuk urusan pengelolaan stok, program ini belum bisa melakukan pengurangan stok secara otomatis setiap harinya, sehingga pengguna harus selalu memperbarui jumlahnya secara manual setiap kali barang dipakai atau dibeli. Terakhir, fitur pencariannya juga masih terbatas karena belum bisa mencari barang berdasarkan kata kunci nama.

+ **Sumber Pustaka :** **(`<stdio.h>` dan `<string.h>`):** Digunakan untuk fungsi input/output terminal (`printf`, `scanf`, `getchar`) serta fungsi manipulasi string (`strcpy`) pada pengisian data awal.