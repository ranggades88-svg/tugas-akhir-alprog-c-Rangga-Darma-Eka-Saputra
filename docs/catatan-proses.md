## **Proges pengerjaan projek**

## **Tanggal ( 26-November-2026 )**
+ Membuat dan mencari ide untuk projek
+ Mulai membuat bayangan alur dari projek yang ingin saya buat
+ Menanyakan kepada teman dekat kost apkah merasakan juga masalh yang saya angkat

## **Tanggal ( 28-November-2026 )**
+ Menyicil dan menyiapkan file yang akan di gunakan seperti ( akun Github ) seperti : `Tugas Besar`, sebagai folder besar
+ Menyicil tahapap-1 pada word (ditulis di word dulu)
+ Membuat uraian tantang ringkasan masalah, bukti konteks, dan penggunanya

## **Tanggal ( 29-November-2026 )**
+ Melanjutkan membuat solusi 
+ Membuat batasan apa saja yang akan ajadi batasan pada program saya
+ Membuat rancangan data yang mungkin nanti saya gunakan pada pemogramannya

## **Tanggal ( 30-November-2026 )**
+ Mendownload Git untuk menyambungkan Vs.code dengan github pada laman : `https://git-scm.com/`
+ Membuat folder penunjang berupa `data`,`dosc`, dan `src`
+ Lalu di dalam folder `docs` saya tambahkan file sesuai ketentuan, yaitu : `catatan-proses.md`, `penggunaan-ai.md`, `pengujian.md`, `rancangan.md`, `usulan-masalah.md`
+ dan di pada folder `src` terdapat kode editor yaitu `main.c`

## **Tanggal ( 1-Desember-2026 )**
+ Proses membuat flowchart 
+ Melanjutkan pengisian dan memindahkan isi yang sudah di tulis pada `word` ke vs.code di letakan lebih tepatnya pada folder `usulan-masalah.md`

## **Tanggal ( 2-Desember-2026 )**
+ Proses membuat flowchart
+ Melanjutkan pengisian file [usulan-masalh.md](usulan-masalah.md)

## **Tanggal ( 5-desember-2026)**
+ final flowchart yang sudah tertera pada file [rancangan.md](rancangan.md), di dalam file tersebut saya menambahkan hasil dari codingan saya yang sebelumnya saya jadikan percobaan sebelum menjadi program yang final. 
+ saya juga menyicil membuat kata-kata pembuka pada file [pengujian.md](pengujian.md) atau bisa di katakan saya membuat wadahnya terlebih dahulu, agar gampang kemudian hari jika ingin memasukan hasil dari percobaan.
+ ada juga yang saya garap yaitu membuat apa saja fungsi yang akan saya buat nantinya, sebagian sudah selesai saya garap pada `kode non-final` yang terletak pada file [rancangan.md](rancangan.md), adapun kendala :

    + Kendala 1 **(pengembalian nilai pada fungsi `tambah`)**: Saat awal membuat fungsi tambah, fungsi sempat ditulis menggunakan tipe `void` dengan `jumlah++` di dalamnya sehingga variabel jumlah di main tidak ikut bertambah dan barang baru gagal tersimpan ke daftar. 
        - Diperbaiki : dengan mengubah tipe fungsi menjadi `int`, menambahkan `return jumlah + 1`; di akhir fungsi, serta menampungnya kembali di main menggunakan `jumlah = tambah(data, jumlah)`. 
    + Kendala 2 **(tanda & pada scanf dan input spasi)**: Sempat lupa menambahkan tanda & pada variabel bertipe int seperti `scanf("%d", &baru.stok)` serta kebingungan saat input baru.nama terpotong karena mengandung spasi.
        - Diperbaiki : dengan memastikan penggunaan `&` pada seluruh input integer (`id, stok, batas_min`) dan menambahkan instruksi (`pakai _`) agar pengguna mengganti spasi dengan tanda garis bawah saat menggunakan `scanf("%s", baru.nama)`.
    + Kendala 3 **(operator `perbandingan` dan kondisi `batas status stok`)**: Pada fungsi tampilkan, sempat tertukar antara tanda `=` dengan `==` saat mengecek `ID di cariID`, serta salah menentukan operator perbandingan pada `if (data[i].stok < data[i].batas_min)` sehingga barang yang stoknya pas menyentuh batas minimal masih terbaca `"Aman"`. 
        - Diperbaiki : dengan menggunakan `== `pada pengecekan ID dan mengubah kondisi status menjadi `<= (data[i].stok <= data[i].batas_min)` agar peringatan "Menipiss" langsung muncul begitu stok menyentuh batas minimal.

## **Tanggal ( 6-Desember-2026 )**
+ Membuat kode final yang terletak pada file [src/main.c](../src) :

    + Kendala 1 **(penanganan data kosong pada fungsi `tampilkan`)**: Saat awal pengujian, ketika data barang masih kosong (`jumlah == 0`) lalu menu 1. Lihat Stok dipanggil, program mengalami crash atau menampilkan tampilan kosong yang membingungkan.
        - Diperbaiki : dengan menambahkan pengecekan kondisi `if (jumlah == 0)` di baris awal fungsi `tampilkan` untuk mencetak pesan `"Belum ada Stok terdaftar"` dan langsung menghentikan fungsi menggunakan `return;`.
    + Kendala 2 **(batas kapasitas array pada fungsi `tambah`)**: Karena kapasitas `array data[50]` dibatasi maksimal 50 elemen, penambahan data melebihi kapasitas tersebut berisiko memicu buffer overflow dan membuat program berhenti paksa.
        - Diperbaiki : dengan menambahkan validasi `if (jumlah >= 50)` di awal fungsi `tambah` agar menampilkan pesan `"Daftar Barang sudah Penuh"` dan mengembalikan nilai jumlah tanpa menambah data baru.
    + Kendala 3 **(stok akhir menjadi `minus` saat pengurangan di `ubahStok`)**: Pada fitur ubah stok, pengguna bisa memasukkan angka negatif untuk mengurangi stok, namun sempat terjadi kasus stok akhir menjadi minus (misalnya stok awal 3 dikurangi -5 menjadi -2) yang tidak masuk akal untuk stok barang fisik.
        - Diperbaiki : dengan menambahkan kondisi validasi `else if (data[pos].stok + ubah < 0)` agar program menolak pengurangan tersebut dan meminta pengguna menginput ulang.
+ Merapikan bagian `Rancangan Struktur Struct` , dan `Daftar Fungsi`pada file [rancangan.md](rancangan.md)
+ Membuat `laporan pengujian` pada file  [pengujian.md](pengujian.md)

## **Tanggal ( 7-Desember-2026 )**
+ Merapikan dan menambahkan pada file [catatan-proses.md](catatan-proses.md), [/README.md](../README.md), [pengujian.md](pengujian.md)
+ Menyelesaikan bagian [laporan.md](laporan.md) & [penggunaan-ai.md](penggunaan-ai.md)

## **Tanggal ( 8-Desember-2026 )**
+ merevisi dan menambahkan pada bagian [laporan.md](laporan.md) dan juga [../README.md](../README.md)
+ selsai