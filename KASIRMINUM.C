#include <stdio.h>
#include <conio.h>
#include <string.h>

int main(){
	char nama[10][20]={"Air mineral","Teh manis","Kopi","Soda jeruk","Jus jeruk","jus apel","Coklat panas","Lemon Tea","Es teh","Es kopi"};
	int harga[10]={5000,7000,10000,8000,12000,9000,7000,6000,9000,11000};
	int stok[10]={5,5,5,5,5,5,5,5,5,5};
	int uang,i;
	int pilihan;
	
	system("color B");
start:
	while(1){
		system("cls");
	printf("\n\t\t\t==========================");
	printf("\n\t\t\t  PROGRAM KASIR MINUMAN");
	printf("\n\t\t\t==========================");
	//menampilkan menu
	for(i=0;i<10;i++){
		printf(%-5d %-20s  %-15d %-10d\n",i+1,nama[i],harga[i],stok[i]);
	}
	printf("0. Keluar \n");
	printf("\nPilih Minuman (0-9) : ");scanf("%d",&pilihan);
	
	if(pilihan<0 || pilihan > 9){
		printf("\n Pilihan tidak valid !! ");
		return 0;
	}
	
	if(stok[pilihan-1] <= 0 ){
		printf("\n Maaf ,%s habis ! \n",nama[pilihan-1]);
		return 0
	}
	
	printf("\n Masukan uang : ");scanf("%d",&uang);
	
	if(uang >= harga[pilihan-1]){
		stok[pilihan-1]--;
		printf("\nKembalian : %d \n",uang - harga[pilihan-1]);
		}else{
			printf("\n Uang kurang !Transaksi dikembalikan");
		}
		
	}
	
	return 0;
}
