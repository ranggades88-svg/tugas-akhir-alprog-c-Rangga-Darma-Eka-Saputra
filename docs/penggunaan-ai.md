# Laporan Penggunaan AI 

Saya menggunakan AI dalam tugas ini. Bantuan yang saya peroleh adalah diskusi mengenai perancangan modular fungsi pencarian ID, perbaikan logika pembaruan nilai kembalian fungsi saat menambah data barang baru, serta penjelasan cara kerja dan sintaks algoritma *Bubble Sort*; bagian yang terpengaruh adalah struktur fungsi pada kode program utama (`src/main.c`) khususnya fungsi `cariID()`, pemanggilan `tambah()`, dan fungsi `urutkan()`.

**kontribusi saya adalah** merumuskan ide studi kasus kebutuhan anak kost dari hasil wawancara langsung, mengadaptasi dan menulis seluruh kode logika program beserta validasi inputnya, membuat diagram alur (*flowchart*), serta menguji jalannya program secara mandiri; dan cara saya memeriksa hasilnya adalah dengan mengompilasi program menggunakan GCC, menguji setiap skenario input pada terminal, serta mencocokkan alur kode dengan *flowchart* yang dibuat.”

## Sumber Belajar Lain yang Digunakan
* **Website W3Schools (C Tutorial & DSA):** Digunakan sebagai referensi dasar penulisan sintaks bahasa C (*Struct*, *Array*, *Function*, perulangan, dan percabangan) serta pemahaman konsep dasar struktur data dan algoritma (*Linear Search* dan *Bubble Sort*).
* **Channel YouTube Arfy Slowy:** Digunakan sebagai referensi video pembelajaran dalam memahami alur logika pemrograman bahasa C dan penerapan studi kasus program sederhana.

## 3 Interaksi Paling Berpengaruh dengan AI

### 1. Perancangan Struktur Data dan Modularisasi Fungsi `cariID`
* **Pertanyaan / Perintah (*Prompt*):**
  "Bagaimana rancangan struktur data dan pembagian fungsi yang efektif dalam bahasa C untuk program pemantau stok barang kebutuhan anak kost menggunakan struct dan array?"
* **Ringkasan Keluaran:**
  AI menyarankan penggunaan `struct Barang` dalam array berkapasitas 50 elemen (`data[50]`) serta merekomendasikan pembuatan satu fungsi terpisah bernama `cariID()` untuk melacak indeks ID barang agar bisa dipakai berulang kali di berbagai fungsi lain.
* **Bagian yang Diterima / Diubah / Ditolak:**
  Bantuan yang saya peroleh adalah saran pembuatan fungsi modular `cariID()` dan penggunaan struktur data `struct Barang`; bagian yang terpengaruh adalah struktur pembagian fungsi dan deklarasi `struct` pada kode sumber (`src/main.c`); kontribusi saya adalah menyesuaikan atribut dan aturan validasi sesuai studi kasus kost (ID wajib 2 digit `10–99`, nama memakai garis bawah `_`, serta 5 data awal kebutuhan kost) serta menolak saran penambahan penyimpanan file (*File I/O*) agar sesuai batasan tugas.
* **Cara Memeriksa Hasilnya:**
  Memetakan pemanggilan antar-fungsi ke dalam *flowchart* secara manual dan menguji nilai kembalian fungsi `cariID()` saat dijalankan (memastikan fungsi mengembalikan indeks yang sesuai jika ID ketemu, atau `-1` jika ID tidak ditemukan).

### 2. Perbaikan *Bug* Pembaruan Jumlah Barang pada Menu Tambah (`tambah`)
* **Pertanyaan / Perintah (*Prompt*):**
  "Kenapa pada list barang tidak bertambah saat saya sudah menambahkan barang baru pada menu 2 (`tambah(data, jumlah)`), padahal proses input sudah berhasil?"
* **Ringkasan Keluaran:**
  AI menjelaskan bahwa fungsi `tambah()` bertipe `int` dan mengembalikan nilai `jumlah + 1`, namun pada blok `switch (menu)` pemanggilannya belum menampung nilai kembalian tersebut, sehingga variabel `jumlah` di fungsi `main()` tetap bernilai lama.
* **Bagian yang Diterima / Diubah / Ditolak:**
  Bantuan yang saya peroleh adalah pemahaman mengenai konsep *pass-by-value* dan cara menampung nilai kembalian (*return value*) fungsi bertipe `int`; bagian yang terpengaruh adalah baris pemanggilan `case 2:` di dalam blok `switch (menu)` pada fungsi `main()`; kontribusi saya adalah menerapkan perbaikan `jumlah = tambah(data, jumlah);`, tetap mempertahankan perulangan validasi input `while (1)` beserta pembersihan *buffer* `getchar()` yang sudah saya tulis sendiri, serta menolak saran penggunaan *pointer* (`int *jumlah`) agar kode tetap sederhana.
* **Cara Memeriksa Hasilnya:**
  Menjalankan ulang program setelah dikompilasi, menambahkan beberapa barang baru melalui Menu 2 (`Tambah Barang`), lalu mengecek daftar dan penghitung total barang pada Menu 1 (`Lihat Stok`) untuk memastikan data baru muncul dan total barang bertambah.

### 3. Pemahaman Cara Kerja dan Sintaks Algoritma *Bubble Sort* (`urutkan`)
* **Pertanyaan / Perintah (*Prompt*):**
  "Bagaimana cara kerja, penggunaan, dan sintaks algoritma Bubble Sort dalam bahasa C untuk mengurutkan data array of struct dari nilai terkecil ke terbesar?"
* **Ringkasan Keluaran:**
  AI menjelaskan konsep kerja *Bubble Sort* menggunakan dua perulangan bersarang (`for`) untuk membandingkan dua elemen yang bersebelahan, serta memberikan contoh sintaks pertukaran posisi (*swap*) menggunakan variabel sementara (`temp`) bertipe `struct`.
* **Bagian yang Diterima / Diubah / Ditolak:**
  Bantuan yang saya peroleh adalah pemahaman logika perulangan bersarang (`i` dan `j`) serta sintaks pertukaran posisi elemen *struct* pada algoritma *Bubble Sort*; bagian yang terpengaruh adalah implementasi blok kode pengurutan di dalam fungsi `urutkan()` pada `src/main.c`; kontribusi saya adalah mengaplikasikan konsep tersebut secara mandiri ke dalam program **KOSSTOCK** dengan menyesuaikan kondisi perbandingan pada atribut stok (`if (data[j].stok > data[j + 1].stok)`), menggunakan variabel `struct Barang temp` untuk menukar keseluruhan data barang agar ID dan namanya ikut berpindah, serta menghubungkannya dengan pemanggilan fungsi `tampilkan()` setelah data terurut.
* **Cara Memeriksa Hasilnya:**
  Memilih Menu 4 (`Urutkan Stok`) saat program dijalankan di terminal dan memverifikasi secara langsung bahwa daftar barang tampil berurutan dari jumlah stok paling sedikit (stok `1`) hingga terbanyak (stok `15`), serta memastikan ID dan nama barang tidak tertukar.