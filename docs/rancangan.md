## Rancangan Proges

## **1. Flowchart**
Berikut adalah Flowchart dari progam yang akan saya bagun :

![Flowchart](flowchart_4.jpg)

---

## **2. Rancangan Struct**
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
 2. Struktur Data (`Struct barang`)
  
+ `id (int)` : Kode pengenal unik berupa dua digit angka (10 sampai 99) sebagai pembeda antarbarang.
+ `nama (char[30])`: Atribut penampung nama barang dalam bentuk satu rangkaian kata tanpa spasi (hanya menerima huruf alfabet serta karakter garis bawah _, dengan batas maksimal 29 huruf).

        | Indeks Array | Kode ID | Nama Barang | Data Stok | batasan Minimum |
        | :--- | :--- | :--- | :--- | :--- |
        | 0 | 11 | Beras_Premium | 1 | 2 |
        | 1 | 23 | Mie_Instant | 15 | 5 |
        | 2 | 35 | Sabun_Mandi | 4 | 1 |
        | 3 | 42 | Pasta_Gigi | 3 | 1 |
        | 4 | 58 | Minyak_Goreng | 1 | 2 |

+ `stok (int)`: Pencatat kuantitas atau jumlah sisa barang yang ada saat ini (dibatasi agar tidak bernilai negatif atau minimal 0).
+ `batas_min (int)`: Nilai ambang batas minimum stok sebagai acuan peringatan ketersediaan barang melalui pengecekan logika (data[i].stok <= data[i].batas_min).

        | Aturan Logikanya | Keterangan Status |
        | :--- | :--- |
        | stok <= Batas_min | Menipis |
        | Stok > Batas_min | Aman |

## **3. Daftar Fungsi**
adapun fungsi yang akan saya  cantumkan di dalam program saya yaitu (di luar `main`) :
| Nama | Type | Parameter | Tanggung jawab Fungsi |
| :--- | :--- | :--- | :--- |
| cariID | Int | struct Barang data[], int jumlah, int target | untuk mencari `iD di dalam Array` yang akan di gunakan pada fungsi- fungsi berikutnya |
| Tampilkan | Void | struct Barang data[], int jumlah | untuk menampilakn data yang telah di input sebelumya seperti menampilkan `ID` ` Nama_barang` `jumlah barang` `jumlah_minimal`|
| tambah | Int | struct Barang data[], int jumlah | `Menambah barang` atau memasukan barang baru ke dalam daftar barang |
| ubahStok | void | struct Barang data[], int jumlah | `Menambah` atau `mengurangi` jumlah stok barang tertentu berdasarkan ID yang dipilih |
| Urutkan | Void | struct Barang data[], int jumlah | `Mengurutkan` daftar barang dari stok paling sedikit ke terbanyak menggunakan algoritma `Bubble Sort` |
| cari | Void |  struct Barang data[], int jumlah | Mencari dan menampilkan detail satu barang spesifik berdasarkan input ID dari pengguna |

---

## **4. Kode non final**
```c
#include <stdio.h>
#include <string.h>

struct Barang {
    int id;
    char nama[30];
    int stok;
    int batas_min;
};
int cariID(struct Barang data[], int jumlah, int target) {
    for (int i = 0; i < jumlah; i++) {
        if (data[i].id == target) return i;
    }
    return -1;
}

void tampilkan(struct Barang data[], int jumlah) {
    printf("\n--- DAFTAR STOK KOST ---\n");
    for (int i = 0; i < jumlah; i++) {
        printf("[ID:%d] %s | Stok: %d | Min: %d | ", 
               data[i].id, data[i].nama, data[i].stok, data[i].batas_min);
        
        if (data[i].stok <= data[i].batas_min){
             printf("Menipiss\n");
        }else {
        printf("Aman\n");
        }
    }
}


int tambah(struct Barang data[], int jumlah) {
    struct Barang baru;
    printf("Masukkan ID  : ");
    scanf("%d", &baru.id);
    
    if (cariID(data, jumlah, baru.id) != -1) {
        printf(" ID sudah digunakan!\n");
        return jumlah;
    }

    printf("Nama (pakai _)      : ");
    scanf("%s", baru.nama);
    printf("Stok Awal           : ");
    scanf("%d", &baru.stok);
    printf("Batas Minimal Stok  : ");
    scanf("%d", &baru.batas_min);

    data[jumlah] = baru;
    printf("[OK] Barang ditambahkan!\n");
    return jumlah + 1;
}

int main() {
    struct Barang data[50] = {
        {11, "Beras_Premium", 1, 2},
        {23, "Mie_Instant", 15, 5},
        {35, "Sabun_Mandi", 0, 1}
    };
    int jumlah = 3;
    int menu;

    do {
        printf("\n=== KOSSTOCK PERCOBAAN (%d Barang) ===\n", jumlah);
        printf("1. Lihat Stok\n");
        printf("2. Tambah Barang\n");
        printf("3. Ubah Stok (proses pembuatan)\n");
        printf("4. Urutkan Stok (proses pembuatan)\n");
        printf("5. Cari ID (proses pembuatan)\n");
        printf("6. Keluar\n");
        printf("Pilih: ");
        scanf("%d", &menu);

        switch (menu) {
            case 1: tampilkan(data, jumlah); break;
            case 2: jumlah = tambah(data, jumlah); break;
            case 3: printf("update barang\n"); break;
            case 4: printf("bagian fungsi yang mengurutkan barang\n"); break;
            case 5: printf("bagian fungsi mencari barang\n"); break;
            case 6: printf("Program selesai.\n"); break;
            default: printf("Pilihan salah!\n");
        }
    } while (menu != 6);

    return 0;
}
```

---

## **kendala dan solusi**
+ **Kendala**
  + Pada tahap pengembangan awal, kendala utama terletak pada keamanan dan kesesuaian input pengguna. Program masih rentan mengalami error atau infinite loop (perulangan tak terbatas) apabila pengguna memasukkan data yang tidak sesuai dengan instruksi—seperti menginputkan huruf pada kolom yang meminta angka (menu, ID, atau stok), memasukkan simbol/spasi pada nama barang, hingga menginputkan angka negatif atau ID di luar rentang yang ditentukan.

+ **Solusi pada kode final**
  + saya melihat beberapa tutorial pada tutorial yutube, lalu saya baru paham jika penggunaan looping yang paling di rekomendasi yaitu `for` atau bisa di buat fungsi lagi untuk pengamanan, agar setelah `scanf` tidak terjadi sela kesalahan dalam menginput.
  + Validasi Buffer Input: Mengganti pembacaan angka biasa dengan pola `scanf("%d%c", &var, &enter) != 2 || enter != '\n'` yang dibungkus dalam perulangan `while(1)`, serta menambahkan `while (getchar() != '\n');` untuk membersihkan sisa karakter salah ketik di dalam input buffer.