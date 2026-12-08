# Laporan Tugas Akhir : Progam Monitoring Bahan Pokok Anak Kost

+ **Nama**  : Rangga Darma Eka Saputra 
+ **Kelas** : MKB_1A 
+ **Mata Kuliah** : Algoritma dan Pemrograman 
---

## 1. Latar Belakang Masalah & Bukti *Empathize*

Berdasarkan hasil observasi dan wawancara singkat dengan mahasiswa yang tinggal mandiri (anak kost) di lingkungan sekitar tempat tinggal, proses pengelolaan dan pemantauan stok barang kebutuhan pokok sehari-hari masih dilakukan secara konvensional dengan hanya mengandalkan ingatan atau pemeriksaan fisik secara manual satu per satu. Salah satu narasumber yang diwawancarai pada 1 Desember 2026 menceritakan pengalamannya saat hendak memasak nasi untuk makan malam, namun baru menyadari bahwa persediaan berasnya telah habis total. Ia juga menambahkan bahwa kebiasaan tidak mengecek sisa barang yang rutin dipakai (seperti tisu) membuatnya sering tidak sadar ketika barang tersebut sudah habis, sementara jarak menuju minimarket (Alfamart) cukup jauh untuk didatangi secara mendadak.

### Kondisi ketiadaan sistem pencatatan mandiri tersebut dapat menimbulkan beberapa kendala dalam keseharian anak kost, seperti:

+ Kehabisan Barang Kebutuhan Dasar Secara Mendadak: Tanpa pemantauan berkala, anak kost sering kali baru menyadari barang penting seperti beras, sabun mandi, deterjen, atau tisu telah habis tepat pada saat barang tersebut sedang sangat dibutuhkan (misalnya saat hendak memasak atau mandi).
+ Kesalahan Perencanaan Belanja (Overbuying atau Lupa Membeli): Karena pengecekan sebelum berbelanja hanya mengandalkan ingatan atau memeriksa lemari dan kamar mandi secara terburu-buru, anak kost berisiko lupa membeli barang yang sebenarnya sudah habis, atau justru membeli barang yang stoknya masih menumpuk sehingga memboroskan anggaran bulanan.
+ Terhambatnya Aktivitas Harian: Ketika stok barang habis pada malam hari atau saat minimarket terdekat sudah tutup, anak kost terpaksa menunda kebutuhan dasarnya karena tidak memiliki peringatan dini sebelum persediaan benar-benar kosong.

### Adapun bukti *Empathize* dari seorang teman saya yang mengalaminya :
>“Jadi biasanya tuh saya lupangecek stok, kayak barang misalnya kayak tisu nih, saya sering pakai kan, nah tapi
>gak ngecek nih udah sisa berapa, nah lalu pas sudah habis, kadang saya nggak sadar, jadi pas habis kayak males
>beli lagi gitu soalnya lumayan jauhkan ke Alfa”( Kata teman kost saya, saat saya tanyakan, 1 Desember 2026).

---

## 2. Solusi & batsan dalam Program 

### A. Solusi 
Solusi dari masalah anak kost yang sering kehabisan barang pokok secara mendadak adalah dengan saya membuat program pemantau stok bernama KOSSTOCK. Program berbasis terminal ini dibuat untuk mempermudah pencatatan barang kebutuhan sehari-hari sekaligus memberi tanda peringatan saat stok mulai menipis.

### B. Fitur Utama Program
+ Lihat Daftar Stok (tampilkan): Menampilkan semua daftar barang beserta ID, nama, sisa stok, batas minimal, dan status otomatis (Menipiss jika stok <= batas_min, atau Aman jika masih cukup).
+ Tambah Barang (tambah): Menambahkan barang baru ke dalam daftar dengan pengecekan input otomatis, mulai dari ID unik 2 angka (10–99), nama barang, stok awal, hingga batas minimal stok.
+ Ubah Stok (ubahStok): Memperbarui jumlah stok barang berdasarkan ID-nya, baik untuk menambah stok saat habis belanja (angka positif) maupun mengurangi stok saat barang dipakai (angka negatif).
+ Urutkan Stok (urutkan): Mengurutkan daftar barang dari stok yang paling sedikit ke paling banyak, sehingga pengguna langsung tahu barang mana yang harus segera dibeli.
+ Cari Barang (cari): Mencari informasi dan status sisa stok dari satu barang secara cepat menggunakan nomor ID.

### C. Batasan Sistem 

+ tidak bisa mencari barang menggunakan kata kunci nama.
+ Nama barang dan batas minimal stok (`batas_mi`) tidak bisa diubah setelah ditambahkan.
+ Pengurangan stok tidak berjalan otomatis setiap hari, melainkan harus diperbarui secara manual oleh pengguna
saat barang digunakan atau dibeli.
+ `Tidak bisa` menghapus daftar barang yang tercantum.
+ Progam `tidak akan tersimpan` jika menutup atau me-akhiri program.
+ Nama barang tidak mendukung spasi dan angka: Wajib menggunakan `garis bawah (_)` sebagai pengganti spasi dan menolak input karakter angka.

## 3. Rancangan Data, Algoritma serta Fungsi 

### A.Rancangan data
+ `id (int)` : Kode pengenal unik berupa dua digit angka (10 sampai 99) sebagai pembeda antarbarang.
+ `nama (char[30])`: Atribut penampung nama barang dalam bentuk satu rangkaian kata tanpa spasi (hanya menerima huruf alfabet serta karakter garis bawah _, dengan batas maksimal 29 huruf).
+ `stok (int)`: Pencatat kuantitas atau jumlah sisa barang yang ada saat ini (dibatasi agar tidak bernilai negatif atau minimal 0).
+ `batas_min (int)`: Nilai ambang batas minimum stok sebagai acuan peringatan ketersediaan barang melalui pengecekan logika (data[i].stok <= data[i].batas_min).

Sturktur Struct yang saya buat dengan nama `struck barang` yang kemudian di simpan ke dalam array di fungsi `main()`, dengan kapasitas 50 elemen (`data[50]`) lau  variabel perhitungan `jumlah` untuk pencatat total item stok yang aktif saat ini. :

 1. Struktur Data (`Dalam Bentuk Codingan`) 
```c
struct Barang {
    int id;
    char nama[30];
    int stok;
    int batas_min;
};
```
### B.Algoritma, & Pemilihan Algoritma Sorting / Searching
+ Menu 1 (Lihat Stok): Memanggil tampilkan().
+ Menu 2 (Tambah Barang): Memanggil tambah() (memanggil cariID()).
+ Menu 3 (Ubah Stok): Memanggil ubahStok() (memanggil tampilkan() dan cariID()).
+ Menu 4 (Urutkan Stok): Memanggil urutkan() (memanggil tampilkan()).
+ Menu 5 (Cari Barang): Memanggil cari() (memanggil cariID()).
+ Menu 6 (Keluar): Menghentikan program (main).

1. **Algoritma Sorting, Bubble Sort (di fungsi urutkan):** saya gunakan  karena logikanya paling gampang dipahami dan kodenya pendek (Program membandingkan nilai `stok` antar elemen bersebelahan dan menukar posisi struktur `struct Barang` menggunakan variabel sementara `temp`). Selain itu, karena maksimal barang di program ini cuma 50 item, jadi tidak terlalu lama dalam proses pengurutannya.
2. **Algoritma Searching, Linear Search (di fungsi cariID):** dan ini juga saya gunakan  karena untuk mencaru barangnya tinggal ngecek satu per satu dari indeks awal sampai ketemu ID yang cocok, menelusuri array data secara berurutan dari `indeks 0` hingga `jumlah - 1` berdasarkan perbandingan integer id.

### C.Daftar fungsi selain Main : 
* **`cariID` (`int`):** Mencari posisi indeks ID barang di dalam array (`struct Barang data[], int jumlah, int target`) untuk digunakan pada fungsi lainnya.
* **`tampilkan` (`void`):** Menampilkan seluruh daftar barang (`struct Barang data[], int jumlah`) beserta ID, nama barang, jumlah stok, dan batas minimal stok.
* **`tambah` (`int`):** Menambahkan barang baru (`struct Barang data[], int jumlah`) ke dalam daftar dan memperbarui total jumlah barang.
* **`ubahStok` (`void`):** Menambah atau mengurangi jumlah stok barang (`struct Barang data[], int jumlah`) berdasarkan ID yang dipilih.
* **`urutkan` (`void`):** Mengurutkan daftar barang (`struct Barang data[], int jumlah`) dari stok terkecil ke terbanyak menggunakan algoritma *Bubble Sort*.
* **`cari` (`void`):** Mencari dan menampilkan detail serta status satu barang (`struct Barang data[], int jumlah`) berdasarkan input ID pengguna.

## 4. Kesimpulan dari Projek 
Jadi kesimpulan yang dapat saya ambil yaitu, program yang saya ciptakan bisa memtakan dan mengurutkan barang pokok anak kost, dan termonitoring tanpa harus mengeceknya 1 1 berulang-ulang kali, serta memberikan status barang apakah barang ini aman atau sudah menipis , walaupun  masih banyak kekurangan di program ini seperti : i penyimpanan yang bersifat sementara, pembaruan stok secara manual, ketiadaan fitur hapus maupun edit detail barang, dll, serta di dalam program sudah mencakup sesuai `Persyaratan teknis program `.