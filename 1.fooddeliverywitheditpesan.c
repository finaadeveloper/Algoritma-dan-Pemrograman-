#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <string.h>

#define FILE_NAME "pesanan.txt"

struct pesanan{
	char pelanggan[20];
	char makanan[20];
	int harga;
	int jumlahpesanan;
	int jarakantar;
	int total;
	int ongkir;
	int totalbayar;
};

void input(struct pesanan psn[],int jumlah){
	int i;
	printf("\n --------------------");
	printf("\n   MENAMBAH PESANAN");
	printf("\n ---------------------");
	for(i=0;i<jumlah;i++){
		printf("\n ----------------------------");
		printf("\n Input data pelanggan ke %d",i+1);
		printf("\n -----------------------------");
			printf("\n Nama pelanggan :");
			scanf(" %[^\n]",psn[i].pelanggan);
			printf("\n Nama makanan :");
			scanf(" %[^\n]",psn[i].makanan);
			printf("\n Harga makanan(Rp) : ");
			scanf("%d",&psn[i].harga);
			printf("\n Jumlah pesanan(1-10) :");
			scanf("%d",&psn[i].jumlahpesanan);
			printf("\n Jarak pengantaran(KM) : ");
			scanf("%d",&psn[i].jarakantar);
			
		psn[i].total = psn[i].harga * psn[i].jumlahpesanan;
		psn[i].ongkir = psn[i].total * psn[i].jarakantar;
		psn[i].totalbayar = psn[i].total + psn[i].ongkir;
			
			printf("\n Total: %d",psn[i].total);
			printf("\n Ongkir: %d",psn[i].ongkir);
			printf("\n Total Bayar: %d",psn[i].totalbayar);
		}	
}

void tampil(struct pesanan psn[],int jumlah){
	int i;
	printf("\n ----------------------");
	printf("\n TAMPILAN DATA PESANAN");
	printf("\n ----------------------");
	printf("\nNo \t\t Nama \t\t makanan \t\t harga \t\t jumlah \t\t jarak \t\t total \t\t ongkir \t\t totalbayar");
	for(i=0;i<jumlah;i++){
		printf("\n%d \t\t %s \t\t %s \t\t %d \t\t %d \t\t %d \t\t %d \t\t %d \t\t %d",i+1,
																					psn[i].pelanggan,
																					psn[i].makanan,
																					psn[i].harga,
																					psn[i].jumlahpesanan,
																					psn[i].jarakantar,
																					psn[i].total,
																					psn[i].ongkir,
																					psn[i].totalbayar
																					);
																				}
}

void search(struct pesanan psn[],int jumlah){
	int i,ketemu = 0;
	char carna[20];
	printf("\n --------------------------------");
	printf("\n CARI BERDASARKAN NAMA PELANGGAN");
	printf("\n --------------------------------");
	printf("\n masukan nama : ");
	scanf(" %[^\n]",carna);
	for(i=0;i<jumlah;i++){
		if(strcmp(carna,psn[i].pelanggan)==0){
			printf("\n Nama pelanggan : %s",psn[i].pelanggan);
			printf("\n Nama makanan : %s",psn[i].makanan);
			printf("\n Harga makanan(Rp) : %d ",psn[i].harga);
			printf("\n Jumlah pesanan(1-10) : %d",psn[i].jumlahpesanan);
			printf("\n Jarak pengantaran(KM) : %d",psn[i].jarakantar);
			printf("\n Total: %d",psn[i].total);
			printf("\n Ongkir: %d",psn[i].ongkir);
			printf("\n Total Bayar: %d",psn[i].totalbayar);
			ketemu = 1;
		}
	}
	if(!ketemu){
		printf("\n data tidak ditemukan");
	}
	
}

void sorting(struct pesanan psn[],int jumlah){
	int i,j;
	struct pesanan temp;
	for(i=0;i<jumlah - 1;i++){
		for(j=0;j < jumlah - i - 1;j++){
			if(psn[j].totalbayar<psn[j+1].totalbayar){
				temp=psn[j];
				psn[j]=psn[j+1];
				psn[j+1]=temp;
			}
		}
	}
	printf("\n data setelah diurutkan");
	printf("\n -----------------------");
	printf("\n No \t\t Nama \t\t Makanan \t\t Total bayar");
	
	for(i=0;i<jumlah;i++){
		printf("\n %d \t\t %s \t\t %s \t\t %d",i+1,
											psn[i].pelanggan,
											psn[i].makanan,
											psn[i].totalbayar);
	}
}

void simpanfile(struct pesanan psn[],int jumlah){
	int i;
	FILE *fp = fopen(FILE_NAME,"w");
	
	if(fp == NULL){
		printf("\n Gagal membuka file!");
		return;
	}

	fprintf(fp,"\n%d",jumlah);
	
	for(i=0;i<jumlah;i++){
	fprintf(fp,"%[^\n]|%[^\n]|%d|%d|%d|%d|%d|%d",
																					psn[i].pelanggan,
																					psn[i].makanan,
																					psn[i].harga,
																					psn[i].jumlahpesanan,
																					psn[i].jarakantar,
																					psn[i].total,
																					psn[i].ongkir,
																					psn[i].totalbayar
																					);
	}
	
	fclose(fp);
	printf("\n Data berhasil disimpan ! \n");
}

int bacafile(struct pesanan psn[]){
	int i;
	FILE *fp = fopen(FILE_NAME,"r");
	int jumlah = 0;
	if(fp == NULL){
		printf("\n file belum ada data kosong!!!");
		return 0;
	}

	fscanf(fp,"\n%d",&jumlah);
	
	for(i=0;i<jumlah;i++){
		fscanf(fp," %[^\n]|%[^\n]|%d|%d|%d|%d|%d|%d",
																					psn[i].pelanggan,
																					psn[i].makanan,
																					&psn[i].harga,
																					&psn[i].jumlahpesanan,
																					&psn[i].jarakantar,
																					&psn[i].total,
																					&psn[i].ongkir,
																					&psn[i].totalbayar
																					);
	}
	
	fclose(fp);
	printf("\n Data berhasil dibaca dari file txt ! \n");
	return jumlah;
}

void editpesan(struct pesanan psn[],int jumlah){
	int i,ketemu = 0;
	char carna[20];
	printf("\n -----------------");
	printf("\n  Mengedit pesanan");
	printf("\n -----------------");
	printf("\n masukan nama yang ingin diedit: ");
	scanf(" %[^\n]",carna);
	for(i=0;i<jumlah;i++){
		if(strcmp(carna,psn[i].pelanggan)==0){
			ketemu = 1;
			printf("\n Data lama :");
			printf("\n-------------");
			printf("\n Nama pelanggan : %s",psn[i].pelanggan);
			printf("\n Nama makanan : %s",psn[i].makanan);
			printf("\n Harga makanan(Rp) : %d ",psn[i].harga);
			printf("\n Jumlah pesanan(1-10) : %d",psn[i].jumlahpesanan);
			printf("\n Jarak pengantaran(KM) : %d",psn[i].jarakantar);
			printf("\n Total: %d",psn[i].total);
			printf("\n Ongkir: %d",psn[i].ongkir);
			printf("\n Total Bayar: %d",psn[i].totalbayar);
			
			
			printf("\n Data baru :");
			printf("\n -----------");
			printf("\n Nama makanan : ");
			scanf(" %[^\n]",psn[i].makanan);
			printf("\n Harga: ");
			scanf("%d",&psn[i].harga);
			printf("\n Jumlah: ");
			scanf("%d",&psn[i].jumlahpesanan);
			printf("\n Jarak(km): ");
			scanf("%d",&psn[i].jarakantar);
			
			psn[i].total = psn[i].harga * psn[i].jumlahpesanan;
			psn[i].ongkir = psn[i].total * psn[i].jarakantar;
			psn[i].totalbayar = psn[i].total + psn[i].ongkir;
			
			printf("\n Total: %d",psn[i].total);
			printf("\n Ongkir: %d",psn[i].ongkir);
			printf("\n Total Bayar: %d",psn[i].totalbayar);
			
			printf("\n DATA BERHASIL DIPERBARUI !!");
		}
	}
	
	if(!ketemu){
		printf("\n data tidak ditemukan");
	}
	
}
int main(){
	struct pesanan psn[100];
	int jumlah = 0;
	jumlah = bacafile(psn);
	int pilihan,tambah;
	
	jumlah = bacafile(psn);
	
	printf("\n ==================================");
	printf("\n   PROGRAM DELIVERY MAKANAN ONLINE");
	printf("\n ==================================");

do{
	system("color E");
	printf("\n1.Input pesanan\n");
	printf("2.Tampilkan pesanan\n");
	printf("3.Cari pesanan\n");
	printf("4.Urutkan pesanan\n");
	printf("5.Simpan ke file\n");
	printf("6.mengedit pesanan\n");
	printf("7.Keluar\n");
	printf("Masukann pilihan : ");
	scanf("%d",&pilihan);
	
	switch(pilihan){
		case 1:
			printf("\n Masukan jumlah pesanan baru :");
			scanf("%d",&tambah);
			input(psn + jumlah,tambah);
			jumlah += tambah; 
			break;
		case 2:
			tampil(psn,jumlah);
			break;
		case 3:
			search(psn,jumlah);
			break;
		case 4:
			sorting(psn,jumlah);
			break;
		case 5:
			simpanfile(psn,jumlah);
			break;
		case 6:
			editpesan(psn,jumlah);
			break;
		case 7:
			simpanfile(psn,jumlah);
			printf("Program selesai terima kasih !!");
			break;
		default:
			break;
	}
}while(pilihan!=7);

	return 0;
}
