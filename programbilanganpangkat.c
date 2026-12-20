#include <stdio.h>
int perpangkatan(int x,int y){
	int i,a;
	a=x;
	for(i=1; i<y;  i++){
	a *= x ;}	
	return a;	
}

int main(){
	int nilai,hasil,pangkat;
	start:
	system("color A");/*untuk memberi warna pada font warna nya yaitu
					 0 = Black       8 = Gray
				    1 = Blue        9 = Light Blue
				    2 = Green       A = Light Green
				    3 = Aqua        B = Light Aqua
				    4 = Red         C = Light Red
				    5 = Purple      D = Light Purple
				    6 = Yellow      E = Light Yellow
				    7 = White       F = Bright White*/
	printf("\t\t\t ------------------------------\n");
	printf("\t\t\t |PROGRAM PERHITUNGAN PANGKAT|\n");
	printf("\t\t\t ------------------------------\n\n");
	
	printf("\n Masukan nilai :");scanf("%d",&nilai);
	printf("\n Masukan pangkat : ");scanf("%d",&pangkat);
	hasil=perpangkatan(nilai,pangkat);
	printf("\n Hasil = %d",hasil);

getch();//ini itu supaya tidak langsung memunculkan start langsung intinya harus ketik dulu karakter apa pun dulu supaya lanjut ke program berikutnya
system("cls");//ini untuk menghapus layar atasanya supaya kerestart gitu lahh
goto start;
	
	return 0;
}
