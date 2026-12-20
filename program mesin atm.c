
#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <stdlib.h>

int main(){
	int tarik,saldo,pil,hasil;
	start :
	system ("color 3");
	do{
	printf("\n");
	printf("\t\t\t -------------------\n");
	printf("\t\t\t |PROGRAM MESIN ATM|\n");
	printf("\t\t\t -------------------\n\n");
	//menampilkan menu
	printf("\t \t \t ------- MENU UTAMA ------\n");
	printf("1.cek saldo\n");
	printf("2.Tarik tunai\n");
	printf("3.Setor tunai\n");
	printf("4.keluar\n");
	printf("Masukan pilihan(1-4) :");
	scanf("%d",&pil);
	switch(pil){
		case 1 :
			printf("\n \n -- CEK SALDO  -- \n");
			printf(" saldo anda saat ini adalah %d",saldo);
			break;
		case 2 :
			printf("\n \n -- Tarik tunai  -- \n");
			printf("Masukan uang yang ingin anda tarik :");
			scanf("%d",&tarik);
			hasil = saldo - tarik;
			printf("uang yang anda tarik adalah %d \n dan sekarang sisa saldo anda adalah %d",tarik,hasil);
			break;
		case 3 :
			printf("\n \n -- Setor tunai  -- \n");
			printf("Masukan jumlah saldo yang ingin di setorkan:");
			scanf("%d",&saldo);
			break;
		case 4 :
			printf("\n \n -- Keluar  -- \n");
			printf("TERIMAKASIH YAA PROGRAM TELAH SELESAI");
			break;
		default :
			printf("\n \n INPUTAN YANNG ANDA MASUKAN SALAH");
			break;
			exit(0);		
	}
}while(pil!=4);
	
	return 0;
}
