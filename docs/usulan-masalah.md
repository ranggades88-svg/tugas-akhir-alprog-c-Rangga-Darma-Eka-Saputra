## Judul : Progam Monitoring Bahan Pokok Anak Kost

## **A. Ringkasan Masalah**
Sering terjadi di kalangan anak kost, yaitu `kehabisan barang kebutuhan dasar` seperti (Sabun Mandi, beras,
deterjen, dan barang pokok yang lain) `secara mendadak`. Jadi tidak adanya monitoring  secara berkala, maka
pengecekan hanya mengandalkan ingatan atau mengecek lemari/kamar mandi satu per satu sebelum pergi ke minimarket,
sehingga sering terjadi `lupa membeli barang yang habis` atau justru membeli barang yang stoknya masih banyak. Pada
akhirnya anak kost itu `tidak menggunakan barang tersebut` karena tokonya tutup atau hal yang lain.

## **B. Pengguna**
Program ini pada fokusnya yaitu untuk untuk seseorang yang mengelola kebutuhan pokoknya secara mandiri, tetapi
pada progam ini saya berfokus untuk mahasiswa yang tinggal sendiri ( anak Kost ).

## **C.Bukti Konteks**
Saya mewawancarai salah satu teman, yang letak kostnya dekat dengan kost saya, beliau mengatakan bahwa, ia pernah
mengalami pada saat ingin memasak nasi untuk makan malam, dan memeriksa penyimpanan beras, ia baru sadar bahwa
stok beras yang ia miliki sudah habis, dan beliau mengatakan juga bahwa :
>“Jadi biasanya tuh saya lupangecek stok, kayak barang misalnya kayak tisu nih, saya sering pakai kan, nah tapi
>gak ngecek nih udah sisa berapa, nah lalu pas sudah habis, kadang saya nggak sadar, jadi pas habis kayak males
>beli lagi gitu soalnya lumayan jauhkan ke Alfa”( Kata teman kost saya, saat saya tanyakan, 1 Desember 2026).

Itulah butki, mengapa saya mengusung ide ini.

## **D. Solusi**
Dari permasalahn tersebut, saya membuat progam dalam bahasa C yang fungsi utama-nya yaitu sebagai pencatat
invetaris pribadi pada anak kost/ suatu individu. Program ini membantu anak kost dalam mengelola dan memperbarui sisa dari stok saat setiap kali barang dipakai atau dibeli, dan juga membarikan peringatan dalam status `MENIPIS` jika stok sudah sampai `batas minimum`, dan juga kita bisa memilih berapa stok dari salah satu barang tersebut.

## **E. Batasan**
Batasan pada sisten ini, agar tetap realistis dan sesuai cakupan tugas, sebagai berikut :
1. tidak bisa mencari barang menggunakan kata kunci nama.
2. Nama barang dan batas minimal stok (`batas_mi`) tidak bisa diubah setelah ditambahkan.
3. Pengurangan stok tidak berjalan otomatis setiap hari, melainkan harus diperbarui secara manual oleh pengguna
saat barang digunakan atau dibeli.
4. `Tidak bisa` menghapus daftar barang yang tercantum.
5. Progam `tidak akan tersimpan` jika menutup atau me-akhiri program.
6. Nama barang tidak mendukung spasi dan angka: Wajib menggunakan `garis bawah (_)` sebagai pengganti spasi dan menolak input karakter angka.

## **F. Rancangan Data**
Pada Rancangan data saya akan menggunakan :
1. id **char**          | penggunaan untuk kode nama barang (misal : M01 untuk Mie) 
2. nama **char**        | penggunaan untuk nama barang itu sendiri (misal : sabun)
3. stok **int**         | penggunaan untuk mengisi jumlah stok di setiap barang (misal : Mie --> '20')  
4. batas_min **int**    | penggunaan untuk membatasi dan memberi peringatan apakah masih aman atau tidak stoknya.

## **G. Rancangan Sorting**
Menggunakan algoritma `Bubble Sort` secara ascending (dari nilai terkecil ke terbesar) berdasarkan atribut stok.
Pengurutan ini bermanfaat agar pengguna dapat langsung melihat barang dengan sisa stok paling sedikit di urutan
teratas sebagai daftar prioritas utama saat akan berbelanja.

## **H. Rancangan Searching**
Pada program ini saya menggunakan searching untuk mencari suatu barang dengan menggunakan nama barang yang ingin kita cari, tujuan pencarian barang ini, untuk `mengecek ketersedian barang` dan sisa jumlah pada barang yang ingin kita cari, tanpa harus `membaca semua tabelnya`.