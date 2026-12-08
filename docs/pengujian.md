## Pengujian dan dokumentasi
+ **Nama Pemogram :** Progam Monitoring Bahan Pokok Anak Kost
+ **Diskripsi program :** [usulan-masalah.md](usulan-masalah.md)
+ **Tanggal pengujian :** 06-Desember-2026

---
## **Tabel Pengujian**
| No. | Skenario / Input | Hasil Diharapkan | Hasil Aktual | Status | Catatan |
| :-: | :--- | :--- | :--- | :--- | :--- |
| 1 | **Tes alur normal dari awal:** Coba buka menu 1 (Lihat Stok), lanjut menu 2 (Tambah Barang) pakai ID `77`, nama `Gula_Pasir`, stok `2`, batas min `3`, lalu masuk menu 3 (Ubah Stok ID `11` ditambah `+5`). | 5 barang awal muncul; barang baru berhasil masuk jadi `KOSSTOCK (6 Barang)`; stok `Beras_Premium` naik dari `1` ke `6` (`Aman`). | Muncul tulisan `Barang berhasil ditambahkan`, judul berubah jadi `=== KOSSTOCK (6 Barang) ===`, dan muncul `Oke Stok Beras_Premium sekarang: 6`. | Berhasil | Semua fitur utama jalan mulus sesuai rencana. |
| 2 | **Tes pas data masih kosong (`jumlah == 0`):** Coba buka menu 1, 3, 4, atau 5 waktu belum ada barang sama sekali. | Program ngasih info kalau stok barangnya masih kosong. | Di layar langsung muncul tulisan `Belum ada Stok terdaftar`. | Berhasil | Program aman dari *crash* dan langsung ngasih tahu kalau belum ada barang yang diinput. |
| 3 | **Cari barang yang ada di daftar (*Linear Search*):** Masuk menu 5 (Cari barang (ID)), lalu ketik ID `23`. | Info lengkap barang `Mie_Instant` beserta jumlah stok dan statusnya muncul. | Muncul `Ketemu -> Mie_Instant (Stok: 15, Min: 5) == AMAN ==`. | Berhasil | Fungsi `cariID()` pas banget nemuin urutan indeks datanya. |
| 4 | **Cari barang (ID) yang nggak terdaftar (*Linear Search*):** Masuk menu 5 (Cari barang (ID)), lalu ketik ID `99`. | Program ngasih tahu kalau barangnya memang nggak ada. | Muncul pesan `Barang tidak ditemukan.` | Berhasil | Fungsi `cariID()` balikin angka `-1` dengan benar tanpa bikin program *error*. |
| 5 | **Urutin stok dari yang paling sedikit (*Bubble Sort*):** Dari urutan stok yang masih acak (`6, 15, 4, 3, 1, 2`), pilih menu 4 (Urutkan Stok). | Data barang keurut rapi dari stok paling sedikit ke paling banyak (*ascending*). | Daftar barang tampil berurutan mulai dari stok `1, 2, 3, 4, 6,` sampai `15`. | Berhasil | *Bubble Sort* berhasil nuker satu paket penuh `struct Barang` dengan rapi. |
| 6 | **Iseng masukin huruf & angka ngawur di menu:** Ketik `abc`, terus ketik `9` pas di pilihan menu utama. | Program nolak ketikan huruf sama angka di luar 1–6 tanpa nge-hang atau *infinite loop*. | Muncul peringatan `Masukkan angka menu (1-6)!` pas diketik `abc` dan `Pilihan salah!` pas diketik `9`, habis itu balik lagi ke menu. | Berhasil | Validasi `scanf("%d%c", ...)` ampuh nahan salah ketik pengguna. |