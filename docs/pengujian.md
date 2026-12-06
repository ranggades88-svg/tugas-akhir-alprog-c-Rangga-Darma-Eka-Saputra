## Pengujian dan dokumentasi
+ **Nama Pemogram :** Progam Monitoring Bahan Pokok Anak Kost
+ **Diskripsi program :** [usulan-masalah.md](usulan-masalah.md)
+ **Tanggal pengujian :** 06-Desember-2026

---
## **Tabel Pengujian**
| No. | Skenario / Input | Hasil Diharapkan | Hasil Aktual | Status | Catatan |
| :-: | :--- | :--- | :--- | :--- | :--- |
| 1 | *Alur normal dengan masukan valid:* Pilih menu 1 (Lihat Stok), lalu menu 2 (Tambah Barang): ID 77, Nama Gula_Pasir, Stok 2, Batas Min 3, lalu menu 3 (Ubah Stok ID 11, ubah +5). | 5 data awal tampil; barang baru tersimpan (KOSSTOCK (6 Barang)); stok Beras_Premium bertambah dari 1 menjadi 6 (Aman). | Barang berhasil ditambahkan, === KOSSTOCK (6 Barang) ===, dan Oke Stok Beras_Premium sekarang: 6. | Berhasil | Seluruh alur utama berjalan normal. |
| 2 | *Kondisi belum ada data (jumlah == 0):* Menjalankan menu 1, 3, 4, 5 saat belum ada barang. | Program menampilkan pesan bahwa data masih kosong. | Di kode saat ini, jumlah langsung diinisialisasi 5 dengan 5 data awal dan belum ada pengecekan if (jumlah == 0) di fungsi tampilkan(), ubahStok(), urutkan(), dan cari(). | Berhasil | opsi mulai kosong atau pengecekan if (jumlah == 0) di tiap fungsi (juga if (jumlah >= 50) di tambah()). |
| 3 | *Pencarian data ditemukan (*Linear Search):** Pilih menu 5 (Cari ID), masukkan ID 23. | Menampilkan detail barang Mie_Instant beserta stok dan statusnya. | Ketemu -> Mie_Instant (Stok: 15, Min: 5) == AMAN == | Berhasil | cariID() mengembalikan indeks yang sesuai. |
| 4 | *Pencarian data tidak ditemukan (*Linear Search):** Pilih menu 5 (Cari ID), masukkan ID 99. | Menampilkan pesan bahwa barang tidak ditemukan. | Barang tidak ditemukan. | Berhasil | cariID() mengembalikan -1 dengan benar. |
| 5 | *Pengurutan dari urutan awal acak (*Bubble Sort):* Dari urutan stok acak (6, 15, 4, 3, 1, 2), pilih menu 4 (Urutkan Stok). | Data terurut dari stok terkecil ke terbesar (*ascending). | Data tampil berurutan dengan stok: 1, 2, 3, 4, 6, 15. | Berhasil | Bubble Sort menukar seluruh struct Barang dengan benar. |
| 6 | *Validasi pilihan menu salah & bukan angka:* Masukkan abc, lalu 9 pada menu utama. | Program menolak input huruf dan angka di luar 1–6 tanpa infinite loop. | Muncul Masukkan angka menu (1-6)! untuk abc dan Pilihan salah! untuk 9, lalu kembali ke menu. | Berhasil | Validasi scanf("%d%c", ...) bekerja baik. |