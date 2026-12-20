#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

struct mahasiswa{
	char nama[50];
	int nilai[4];
};

void Inputdata(struct mahasiswa mhs[],int jumlah){
	int i;
	for(i=0;i<jumlah;i++){
		printf("\n Masukan data mahasiswa ke %d ",i+1);
		printf("\n Nama : ");
		scanf ("\n %s",mhs[i].nama);
		
		printf("\n Nilai Matematika : ");
		scanf ("\n %d",&mhs[i].nilai[0]);

		
		printf("\n Nilai Bahasa Indonesia : ");
		scanf ("\n %d",&mhs[i].nilai[1]);

		
		printf("\n Nilai Sistem Operasi : ");
		scanf ("\n %d",&mhs[i].nilai[2]);
		getch();
		
		printf("\n Nilai Algoritma : ");
		scanf ("\n %d",&mhs[i].nilai[3]);

	}
}

void Tampildata(struct mahasiswa mhs[],int jumlah){
	int i;
	printf("\n No Nama          MTK    INDO    SO    ALGO");
	for(i=0;i<jumlah;i++){
		printf("\n%d  %s            %d    %d    %d    %d",
			i+1,
			mhs[i].nama,
			mhs[i].nilai[0],
			mhs[i].nilai[1],
			mhs[i].nilai[2],
			mhs[i].nilai[3]);
	}
}

int main(){
	struct mahasiswa mhs[100];
	int jumlah,pilihan;
	
	system("Color C");
	
	printf("\n==============================");
	printf("\nPROGRAM DATA MAHASISWA");
	printf("\n==============================");
	
	
	printf("\n Masukan jumlah mahasiswa: ");
	scanf("%d",&jumlah);
do{
	printf("\n 1.input data");
	printf("\n 2.lihat data");
	printf("\n 3.keluar");
	printf("\n Pilih (1-3):");
	scanf("%d",&pilihan);
	
	switch(pilihan){
		case 1:
			Inputdata(mhs, jumlah);
			break;
		case 2:
			Tampildata(mhs,jumlah);
			break;
		case 3:
			printf("\nTerima kasih");
			break;
		default:
			printf("\n Pilihan invalid");
	}
}while(pilihan!=3);
	
	
	return 0;
}
