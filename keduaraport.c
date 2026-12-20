#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct mahasiswa{
	int nim;
	char nama[20];
	int nilai[4];
	float rata;	
};

void input(struct mahasiswa mhs[],int jumlah){
	int i;
	float rata;
	for(i=0;i<jumlah;i++){
		printf("\n===========================");
		printf("\nInput data mahasiswa ke %d ",i+1);
		printf("\n===========================");
		printf("\n Nama : ");
		scanf(" %[^\n]",mhs[i].nama);
		printf("\n Nilai bahasa Indonesia :");
		scanf("%d",&mhs[i].nilai[0]);
		printf("\n Nilai Matematika :");
		scanf("%d",&mhs[i].nilai[1]);
		printf("\n Nilai Algoritma :");
		scanf("%d",&mhs[i].nilai[2]);
		printf("\n Nilai Pemrograman :");
		scanf("%d",&mhs[i].nilai[3]);
		rata=(mhs[i].nilai[0]+mhs[i].nilai[1]+mhs[i].nilai[2]+mhs[i].nilai[3])/4;
		mhs[i].rata=rata;
		printf("\nRata rata nilai : %.2f",mhs[i].rata);
	}	
}
void tampil(struct mahasiswa mhs[],int jumlah){
	int i;
	printf("\n===========================");
	printf("\n      TAMPILAN DATA        ");
	printf("\n===========================");
	printf("\n\t\tNo\t\tNama\t\t\tIndo\t\tMtk\t\tAlgo\t\tPemr\t\trata");
	for(i=0;i<jumlah;i++){
		printf("\n\t\t%d\t\t%s\t\t\t%d\t\t%d\t\t%d\t\t%d\t\t%.2f",
														i+1,
														mhs[i].nama,
														mhs[i].nilai[0],
														mhs[i].nilai[1],
														mhs[i].nilai[2],
														mhs[i].nilai[3],
														mhs[i].rata
														);
	}
}
void search(struct mahasiswa mhs[],int jumlah){
	int i,ketemu = 0;
	float rata;
	char carinama[20];
	printf("\n===========================");
	printf("\n   cari berdasarkan nama   ");
	printf("\n===========================");
	printf("\n masukan nama yang ingin dicari:");
	scanf(" %[^\n]",carinama);
	for(i=0;i<jumlah;i++){
		if(strcmp(carinama,mhs[i].nama)==0){
		printf("\n Nama : %s",mhs[i].nama);
		printf("\n Nilai bahasa Indonesia : %d",mhs[i].nilai[0]);
		printf("\n Nilai Matematika : %d",mhs[i].nilai[1]);
		printf("\n Nilai Algoritma : %d",mhs[i].nilai[2]);
		printf("\n Nilai Pemrograman : %d",mhs[i].nilai[3]);
		printf("\n Rata - rata : %.2f",mhs[i].rata);
		ketemu = 1;
		}
	}
	if(ketemu!=1){
		printf("\n Data tidak ditemukan");
	}
	
}

void sorting(struct mahasiswa mhs[], int jumlah){
int i, j;
    struct mahasiswa temp;

    for(i = 0; i < jumlah - 1; i++){
        for(j = 0; j < jumlah - i - 1; j++){
            if(mhs[j].rata < mhs[j+1].rata){
                temp = mhs[j];
                mhs[j] = mhs[j+1];
                mhs[j+1] = temp;
            }
        }
    }
}

int main(){
	struct mahasiswa mhs[100];
	int pilihan,jumlah;
	int sudahInput = 0;

	system("Color C");
	printf("\n==============================");
	printf("\nPROGRAM DATA MAHASISWA");
	printf("\n==============================");
	
	printf("\nBerapa jumlah data yang ingin diinput?");
	scanf("%d",&jumlah);
	
do{
	system("cls");
	printf("\n1.Input data");
	printf("\n2.Menampilkan data");
	printf("\n3.cari berdasarkan nama");
	printf("\n4.Urutkan berdasarkan rata");
	printf("\n5.Keluar");
	printf("\nMasukan Pilihan : ");
	scanf("%d",&pilihan);
	
	switch(pilihan){
		case 1:
			system("cls");
			input(mhs,jumlah);
			sudahInput = 1;
            system("pause");
			break;
		case 2:
                if(!sudahInput){
                    printf("\nData belum diinput!");
                } else {
                    tampil(mhs, jumlah);
                }
                system("pause");
                break;

        case 3:
                if(!sudahInput){
                    printf("\nData belum diinput!");
                } else {
                    search(mhs, jumlah);
                }
                system("pause");
                break;

    	case 4:
                if(!sudahInput){
                    printf("\nData belum diinput!");
                } else {
                    sorting(mhs, jumlah);
                    printf("\nData berhasil diurutkan!");
                    tampil(mhs, jumlah);
                }
                system("pause");
                break;

        case 5:
                printf("\nTerima kasih!");
                break;

            default:
                printf("\nPilihan tidak valid!");
                system("pause");
	}
}while(pilihan!=5);

	return 0;
}
