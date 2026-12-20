#include <stdio.h>
#include <conio.h>

int main(){
	float x,y,hasil;
	char operasi;s
	start:
	system("color E");/*untuk memberi warna pada font warna nya yaitu
					 0 = Black       8 = Gray
				    1 = Blue        9 = Light Blue
				    2 = Green       A = Light Green
				    3 = Aqua        B = Light Aqua
				    4 = Red         C = Light Red
				    5 = Purple      D = Light Purple
				    6 = Yellow      E = Light Yellow
				    7 = White       F = Bright White*/
	printf("\t\t\t ------------------------------\n");
	printf("\t\t\t |PROGRAM KALKULATOR SEDERHANA|\n");
	printf("\t\t\t ------------------------------\n\n");
//inputan nilai	
	awal:
	printf("Masukan nilai ke 1 : ");
	scanf("%f",&x);
	printf("\n Pilih operasi (+-/*) :");
	scanf(" %c",&operasi);
	printf("\n Masukan nilai ke 2 :");
	scanf("%f",&y);
//operasi
	if(operasi == '+')
		hasil = x + y ;
	else if(operasi == '-')
		hasil = x - y ;
	else if(operasi == '*')
		hasil = x * y ;
	else if(operasi == '/')
		hasil = x / y ;
	else{
	printf("Mon maap operasi yang anda pilih tidak ada!!	!\n");
	goto awal;
	}
printf("-----------------------\n",operasi);
printf("hasil=%.2f",hasil);
getch();//ini itu supaya tidak langsung memunculkan start langsung intinya harus ketik dulu karakter apa pun dulu supaya lanjut ke program berikutnya
system("cls");//ini untuk menghapus layar atasanya supaya kerestart gitu lahh
goto start;
	
	return 0;
}
