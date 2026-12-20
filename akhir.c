#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>  //tolower()

#define MAX_PRODUK 10
#define MAX_KERANJANG 5
#define MAX_PER_PRODUK 5

struct Produk {
    int kode;
    char nama[50];
    int harga;
};
struct ItemKeranjang {
    struct Produk produk;
    int jumlah;
    int subtotal;
};

struct Produk menu[MAX_PRODUK];
struct ItemKeranjang keranjang[MAX_KERANJANG];
int jumlahItem = 0;

// struct produk
void dataVendingmachine() {
    struct Produk data[] = {
        {1, "Air Mineral", 5000},
        {2, "Coca-Cola", 8000},
        {3, "Sprite", 8000},
        {4, "Teh Botol", 6000},
        {5, "Kopi Sachet", 3000},
        {6, "Cokelat Batang", 10000},
        {7, "Keripik Kentang", 12000},
        {8, "Biskuit", 7000},
        {9, "Permen", 2000},
        {10, "Roti", 9000}
    };
    
    for (int i = 0; i < MAX_PRODUK; i++) {
        menu[i] = data[i];  // copy struct
    }
}

void tampilkanMenu() {
    printf("\n========= MENU VENDING MACHINE =========\n");
    printf("%-5s %-20s %-10s\n", "Kode", "Nama Produk", "Harga");
    printf("----------------------------------------\n");
    for (int i = 0; i < MAX_PRODUK; i++) {
        printf("%-5d %-20s Rp%-9d\n", menu[i].kode, menu[i].nama, menu[i].harga);
    }
    printf("========================================\n");
}

void tampilkanKeranjang() { //untuk menmpilakan isi keranjang
    if (jumlahItem == 0) {
        printf("\nKeranjang kosong!\n");
        return;
    } //jika keranjang kosong tampilkan pesan
    
    printf("\n========= ISI KERANJANG ANDA =========\n");
    printf("%-20s %-10s %-10s %-10s\n", "Nama Produk", "Jumlah", "Harga", "Subtotal");
    printf("------------------------------------------------------\n");
    
    int total = 0;
    for (int i = 0; i < jumlahItem; i++) {
        printf("%-20s %-10d Rp%-8d Rp%-8d\n", 
               keranjang[i].produk.nama, 
               keranjang[i].jumlah, 
               keranjang[i].produk.harga, 
               keranjang[i].subtotal);
        total += keranjang[i].subtotal; //total isinya menjumlahkan subtotalkeranjang
    }
    printf("------------------------------------------------------\n");
    printf("Total Belanja: Rp%d\n", total);
    printf("========================================\n");
}

int cariProduk(int kode, char* nama, int* harga) {
    for (int i = 0; i < MAX_PRODUK; i++) {
        if (menu[i].kode == kode) {
            strcpy(nama, menu[i].nama);
            *harga = menu[i].harga;
            return 1; 
        } //jika produk ditemukan, maka tmapilkan 
    }
    return 0; //jika tdk ditemukan, return 0
}

//menambahkan produk ek keranjang 
int tambahKeKeranjang(int kode, char* nama, int harga, int jumlah) {
    for (int i = 0; i < jumlahItem; i++) {
        if (keranjang[i].produk.kode == kode) {
            // cek psc per produk max = MAX_PER_PRODUK
            int totalSetelahDitambah = keranjang[i].jumlah + jumlah;
            if (totalSetelahDitambah > MAX_PER_PRODUK) {
                printf("\nTidak bisa menambah %d %s karena melebihi batas maksimal per produk (5)\n", jumlah, nama);
                printf("Saat ini sudah ada %d %s di keranjang\n", keranjang[i].jumlah, nama);
                printf("Total akan menjadi %d (melebihi batas %d)", 
                       totalSetelahDitambah, MAX_PER_PRODUK);
                return 0;
            }
            keranjang[i].jumlah += jumlah;
            keranjang[i].subtotal = keranjang[i].jumlah * keranjang[i].produk.harga;
            return 1;
        }
    } //untuk cek kalau produk sudah ada di keranjang
    
    // cek jenis produk lain apkh pcs > MAX_PER_PRODUK
    if (jumlah > MAX_PER_PRODUK) {
        printf("\nTidak bisa menambah %d %s karena melebihi batas maksimal per produk (5)\n", jumlah, nama);
        printf("Silakan masukkan jumlah yang lebih kecil");
        return 0;
    }
    if (jumlahItem < MAX_KERANJANG) {
        //struct produk sementara
        struct Produk produkBaru;
        produkBaru.kode = kode;
        strcpy(produkBaru.nama, nama);
        produkBaru.harga = harga;
        
        // tambah keranjang
        keranjang[jumlahItem].produk = produkBaru;
        keranjang[jumlahItem].jumlah = jumlah;
        keranjang[jumlahItem].subtotal = jumlah * harga;
        jumlahItem++;
        return 1;
    }//jike belum ada produk, tambahkan ke keranjang
    return 0;//jika tdk memenuhi if, return 0 keranjang penuh
}

//hitung total belanja
int hitungTotal() {
    int total = 0;
    for (int i = 0; i < jumlahItem; i++) {
        total += keranjang[i].subtotal;
    }
    return total;
}

//reset isi keranjang jadi 0 jika user milih belanja lagi setelah pembayaran sebelumnya selesai
void resetKeranjang() {
    for (int i = 0; i < jumlahItem; i++) {
        keranjang[i].produk.kode = 0;
        keranjang[i].produk.nama[0] = '\0';
        keranjang[i].produk.harga = 0;
        keranjang[i].jumlah = 0;
        keranjang[i].subtotal = 0;
    }
    jumlahItem = 0;
}

//fungsi proses pembayaran
void prosesPembayaran(int total) {
    int bayar;
    printf("\n========= PROSES PEMBAYARAN =========\n");
    printf("Total yang harus dibayar: Rp%d\n", total);
    do {
        printf("Masukkan jumlah uang: Rp");
        scanf("%d", &bayar);
        
        if (bayar < total) {
            printf("Uang tidak cukup! Kurang Rp%d\n", total - bayar);
        }//hitung kalau uang kurang
    } while (bayar < total);
    
    if (bayar > total) {
        printf("Kembalian: Rp%d\n", bayar - total);
    }
    
    printf("\n====================================\n");
    printf("Pembayaran berhasil!\n");
    printf("Terima kasih telah berbelanja!\n");
    printf("====================================\n");
}

//fungsi untuk pilihan ya/tdk
char validasiYaTidak(char* pesan) {
    char pilihan;
    int valid = 0;
    do {
        printf("%s (y/t): ", pesan);
        scanf(" %c", &pilihan);
        pilihan = tolower(pilihan); //supaya tdk case sensitif
        
        if (pilihan == 'y' || pilihan == 't') {
            valid = 1;
        } else {
            printf("Masukkan 'y' untuk Ya atau 't' untuk Tidak!\n");
        }
    } while (!valid);
    return pilihan;
}

//fungsi batal bayar
void batalkanPembelian() {
    resetKeranjang();
    printf("\n========================================\n");
    printf("      PEMBELIAN ANDA TELAH DIBATALKAN    \n");
    printf("========================================\n");
}

//clear terminal biar rapi
void clear() {
    #ifdef _WIN32
        system("cls");
    #endif
}

int main() {
    dataVendingmachine();
    
    char lanjut;
    char beliLagi;
    char konfirmasi;
    
    printf("========================================\n");
    printf("SELAMAT DATANG DI SMART VENDING MACHINE  \n");
    printf("========================================\n");
    
    do {
        resetKeranjang();
        do {
            tampilkanMenu();
            int kode, jumlah;
            char nama[50];
            int harga;
            
            printf("\nMasukkan kode produk: ");
            scanf("%d", &kode);
            
            if (!cariProduk(kode, nama, &harga)) {
                printf("Kode produk tidak ditemukan!\n");
                continue;
            }//jika kode produk tdk ditemukan
            
            printf("\n========= DETAIL PRODUK =========\n");
            printf("Kode : %d\n", kode);
            printf("Nama  : %s\n", nama);
            printf("Harga  : Rp%d per item\n", harga);
            printf("=================================\n\n");

            printf("Masukkan jumlah '%s' (maks %d): ", nama, MAX_PER_PRODUK);
            scanf("%d", &jumlah);

            if (jumlah <= 0) {
                printf("Jumlah tidak valid!\n");
                continue;
            }
            
            int berhasil = tambahKeKeranjang(kode, nama, harga, jumlah);
            
            if (berhasil) {
                printf("\n? %d %s telah ditambahkan ke keranjang\n", jumlah, nama);
            } else {
                printf("\n===================================\n");
                printf("KERANJANG ANDA PENUH!\n");
                printf("===================================\n");
            }
            
            tampilkanKeranjang();
            
            lanjut = validasiYaTidak("\nApakah ingin menambah produk?"); //tanya apakah ingin tambah produ
            clear();
        } while (lanjut == 'y');
        
        //lanjut proses bayar kalau keranjang != kosong
        if (jumlahItem > 0) {
            int total = hitungTotal();
            
            //tanya apakah ingin bayar atau batal beli
            tampilkanKeranjang();
            printf("\n========================================\n");
            printf("Total belanja Anda: Rp%d\n", total);
            konfirmasi = validasiYaTidak("\nApakah ingin melanjutkan pembayaran?");
            
            clear();
            
            if (konfirmasi == 'y') {
                tampilkanKeranjang();
                prosesPembayaran(total);
            } else {
                batalkanPembelian();
            }
        } else {
            printf("\nKeranjang Anda masih kosong. Pilih menu yang tertera.\n");
        }
        // tanya apakah ingin beli lagi
        beliLagi = validasiYaTidak("\nApakah ingin membeli lagi?");
        clear();
    } while (beliLagi == 'y');
    
    printf("\n========================================\n");
    printf("      TERIMA KASIH TELAH BERBELANJA     \n");
    printf("========================================\n");
    
    return 0;
}