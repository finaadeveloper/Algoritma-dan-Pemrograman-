#include <stdio.h>
#include <conio.h>
#include <string.h>

int main(){
	int i,n,a,b,c,d,total;
	float Ratakelas,Totalnilai = 0,rata;
	char nama[30];
	
start:
	system("color B");
	printf("\t\t\t================================");
	printf("\n\t\t\tPROGRAM PENGHITUNG NILAI RAPORT");
	printf("\n\t\t\t================================");
	
	printf("\nMasukan jumlah mahasiswa : ");scanf("%d",&n);
	for(i=0;i<n;i++){
		printf("\n\nDATA MAHASISWA KE-%d",i+1);
		printf("\nMasukan nama mahasiswa : ");scanf("%s",&nama);
		printf("\nMasukan Nilai tugas 1 : ");scanf("%d",&a);
		printf("\nMasukan Nilai tugas 2 : ");scanf("%d",&b);
		printf("\nMasukan Nilai UTS : ");scanf("%d",&c);
		printf("\nMasukan Nilai UAS : ");scanf("%d",&d);
		total=a+b+c+d;
		printf("\nTotal nilai mahasiswa :%d",total);
		rata=((0.15*a)+(0.15*b)+(0.30*c)+(0.40*d));/*INI CERITANYA nilai tugas 1=15%
																		tugas 2=15%
																		UTS=30%
																		UAS=40%*/
		printf("\nRata rata nilai mahasiswa adalah %.2f",rata);
		if(rata >= 75){
			printf("\nSTATUS = LULUS ");
		}else{
			printf("\n STATUS = TIDAK LULUS ");
		}	
		Totalnilai += rata;
	}
	//total rata nilai

	Ratakelas = Totalnilai/n;
	printf("\n\nRata rata nilai kelas adalah %.2f ",Ratakelas);
	
	return 0;
	
}
