#include <stdio.h>
int main(){
	int n,i,a,b,c,d,total,rata;
	float rataRata,totalNilai;
	char nama[30];
start :
	system ("color E");
	printf("\n \n \n");
	printf("\t\t\t ----------------------------\n");
	printf("\t\t\t |PROGRAM PENGHITUNG NILAI RAPORT|\n");
	printf("\t\t\t ----------------------------\n\n");
	
	printf("Masukan jumlah mahasiswa : ");scanf("%d",&n);
	for(i=0;i<n;i++){
		printf("\n \n--- Mahasiswa ke %d ---",i+1);
		printf("\nMasukan nama mahasiswa : ");scanf(" %[^\n]", nama);
		printf("\nMasukan nilai tugas 1 : ");scanf("%d",&a);
		printf("\nMasukan nilai tugas 2 : ");scanf("%d",&b);
		printf("\nMasukan nilai UTS : ");scanf("%d",&c);
		printf("\nMasukan nilai UAS : ");scanf("%d",&d);
		total = (0.15*a)+(0.15*b)+(0.30*c)+(0.40*d) ;
		printf("\n Nilai akhir mahasiswa adalah %d",total);
		if(total>=75){
			printf("\nSTATUS : LULUS");
		}else{
			printf("\n STATUS : TIDAK LULUS");
		}
		totalNilai += total; 		
	}
	
	///output
	rataRata = totalNilai/n;
	printf("\n Nilai rata - rata kelas : %.2f \n",rataRata);
	
goto start;
	return 0;
}
