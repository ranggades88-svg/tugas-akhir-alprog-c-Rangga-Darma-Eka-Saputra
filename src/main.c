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

if (jumlah == 0){
        printf ("Belum ada Stok terdaftar\n");
        return;
    }else{
    printf("\n--- DAFTAR STOK KOST ---\n");
        for (int i = 0; i < jumlah; i++) {
            printf("[ID:%d] %-15s | Stok: %-3d | Min: %-3d | ", data[i].id, data[i].nama, data[i].stok, data[i].batas_min);
            
            if (data[i].stok <= data[i].batas_min){ 
                    printf("Menipiss\n");
            }else printf("Aman\n");
        }
    }
}


int tambah(struct Barang data[], int jumlah) {
    struct Barang baru;
    char enter;

if (jumlah>=50){
        printf ("Daftar Barang sudah Penuh\n");
        return jumlah;
    }else{
  
        while (1) {
            printf("Masukkan ID (10-99) : ");
            int cek = scanf("%d%c", &baru.id, &enter);

            if ( cek != 2 || enter != '\n') {
                printf("ID harus berupa angka\n");
                while (getchar() != '\n'); 
            } else if (baru.id < 10 || baru.id > 99) {
                printf("ID harus 2 angka saja \n");
            } else if (cariID(data, jumlah, baru.id) != -1) {
                printf("ID sudah di gunakan \n");
            } else {
                break; 
            }
        }

    
        while (1) {
            printf("Nama (pakai _)      : ");
            scanf("%29s", baru.nama);
            while (getchar() != '\n');

            int valid = 1; 
            for (int i = 0; baru.nama[i] != '\0'; i++) {
                char c = baru.nama[i];

                if (c >= 'A' && c <= 'Z') {
                } else if (c >= 'a' && c <= 'z') {
                } else if (c == '_') {
                } else {
                    valid = 0; 
                    break;
                }
            }

        if (valid == 1) {
                break; 
            } else {
                printf("Nama hanya boleh huruf dan garis bawah (_)\n");
            }
        }
    
        
        while (1) {
            printf("Stok Awal           : ");
            int stok_awal = scanf("%d%c", &baru.stok, &enter);

            if ( stok_awal != 2 || enter != '\n') {
                printf("Stok harus berupa angka\n");
                while (getchar() != '\n');
            } else if (baru.stok < 0) {
                printf("Stok tidak boleh minus\n");
            } else {
                break;
            }
        }


        while (1) {
            printf("Batas Minimal Stok  : ");
            int Stok_Minimal = scanf("%d%c", &baru.batas_min, &enter);

            if ( Stok_Minimal != 2 || enter != '\n') {
                printf("Batas minimal harus berupa angka\n");
                while (getchar() != '\n');
            } else if (baru.batas_min < 0) {
                printf("Batas minimal tidak boleh minus\n");
            } else {
                break;
            }
        }
    
    data[jumlah] = baru;
    printf("Barang berhasil ditambahkan\n");
    return jumlah + 1;
    }
}


void ubahStok(struct Barang data[], int jumlah) {
    int id, ubah;
    char enter;
    tampilkan(data, jumlah);

   
    while (1) {
        printf("\nMasukkan ID barang yang diubah: ");
        int id_tujuan =scanf("%d%c", &id, &enter);

        if ( id_tujuan == 2 && enter == '\n'){
           break;
        }else{
          printf("Input harus berupa angka\n");
          while (getchar() != '\n');
        }
    }

    int pos = cariID(data, jumlah, id);
    if (pos == -1) {
        printf("ID tidak ditemukan\n");
        return;
    }


    while (1) {
        printf("Tambah/kurangi stok (contoh: 5 atau -2): ");
        int perubahan = scanf("%d%c", &ubah, &enter);

        if ( perubahan != 2 || enter != '\n') {
            printf("Input harus berupa angka\n");
            while (getchar() != '\n');
        } else if (data[pos].stok + ubah < 0) {
            printf("Stok akhir tidak boleh minus\n");
        } else {
            data[pos].stok += ubah;
            printf(" Oke Stok %s sekarang: %d\n", data[pos].nama, data[pos].stok);
            break;
        }
    }
}


void urutkan(struct Barang data[], int jumlah) {
     if (jumlah == 0) {
        printf("\nBelum ada Stok terdaftar\n");
        return;
    }struct Barang temp;
    for (int i = 0; i < jumlah - 1; i++) {
        for (int j = 0; j < jumlah - i - 1; j++) {
            if (data[j].stok > data[j + 1].stok) {
                temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
    printf("\nBerhasil diurutkan dari stok terkecil\n");
    tampilkan(data, jumlah);
}


void cari(struct Barang data[], int jumlah) {
    int id;
    char enter;
if (jumlah == 0) {
        printf("\nBelum ada Stok terdaftar\n");
        return;
    } while (1) {
        printf("\nMasukkan ID yang dicari: ");
        int id_cari = scanf("%d%c", &id, &enter);

        if ( id_cari == 2 && enter == '\n'){
         break;
        } else {
         printf("ID harus berupa angka\n");
         while (getchar() != '\n');
        } 
        
    }

    int pos = cariID(data, jumlah, id);
    if (pos != -1) {
        printf("Ketemu -> %s (Stok: %d, Min: %d)", data[pos].nama, data[pos].stok, data[pos].batas_min);
        if (data[pos].stok <= data[pos].batas_min){ 
                printf(" == MENIPIS ==\n");
        }else {
               printf(" == AMAN ==\n");
        }
    } else {
        printf("Barang tidak ditemukan.\n");
    }
}

int main() {
    struct Barang data[50];

    data[0].id = 11;
    strcpy(data[0].nama, "Beras_Premium");
    data[0].stok = 1;
    data[0].batas_min = 2;

    data[1].id = 23;
    strcpy(data[1].nama, "Mie_Instant");
    data[1].stok = 15;
    data[1].batas_min = 5;

    data[2].id = 35;
    strcpy(data[2].nama, "Sabun_Mandi");
    data[2].stok = 4;
    data[2].batas_min = 1;

    data[3].id = 42;
    strcpy(data[3].nama, "Pasta_Gigi");
    data[3].stok = 3;
    data[3].batas_min = 1;

    data[4].id = 58;
    strcpy(data[4].nama, "Minyak_Goreng");
    data[4].stok = 1;
    data[4].batas_min = 2;
   
    int jumlah = 5;
    int menu;
    char enter;

    do {
        printf("\n=== KOSSTOCK (%d Barang) ===\n", jumlah);
        printf("1. Lihat Stok\n2. Tambah Barang\n3. Ubah Stok\n4. Urutkan Stok\n5. Cari barang (ID)\n6. Keluar\n");
        

        while (1) {
            printf("Pilih: ");
            int pilihan = scanf("%d%c", &menu, &enter);

            if ( pilihan == 2 && enter == '\n') {
               break;
            }else {
               printf("Masukkan angka menu (1-6)!\n");
               while (getchar() != '\n');
            }
           
        }

        switch (menu) {
            case 1: tampilkan(data, jumlah); break;
            case 2: jumlah = tambah(data, jumlah); break;
            case 3: ubahStok(data, jumlah); break;
            case 4: urutkan(data, jumlah); break;
            case 5: cari(data, jumlah); break;
            case 6: printf("Program selesai.\n"); break;
            default: printf("Pilihan salah!\n");
        }
    } while (menu != 6);

    return 0;
}