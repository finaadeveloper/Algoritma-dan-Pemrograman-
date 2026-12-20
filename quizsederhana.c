#include <stdio.h>
#include <conio.h>
#include <string.h>

int main(){
	int i;
	int ans1,ans2,ans3,ans4,ans5;
	int total = 0;
	
start:
	system("color E");
	
	printf("\n \n");
	
	printf("\t\t ===========================");
	printf("\n\t\t  PROGRAM QUIZ BAHASA C");
	printf("\n\t\t ===========================");
	
	printf("\nANGKA 7 UNTUK MEMULAI , ANGKA 0 UNTUK SELESAI");
	printf("\n Masukan angka : ");scanf("%d",&i);
	
	if(i==7){
		printf("\n === PROGRAM DIMULAI ===");
	}else if(i==0){
		printf("\n === PROGRAM SELESAI ===");
	}else{
		printf("\n === INPUT TIDAK VALID ===");
	}
	
	if(i==7){
		//soal 1
		system("color E");
		printf("\n\n 1.)Fungsi utama dari main() dalam program c adalah ...");
		printf("\n1.Menyimpan data");
		printf("\n2.Menjalankan program pertama kali");
		printf("\n3.Menampilkan output");
		printf("\n\n Masukan jawaban(1-3) : ");scanf("%d",&ans1);
		
		if(ans1==2){
			system("color A");
			printf("\n Jawaban anda benar !");
			total += 5;
		}else{
			system("color C");
			printf("jawaban anda salah !");
		}
		getch();
		//soal 2
		system("color E");
		printf("\n\n 2.)header file yang digunakan untuk fungsi printf() adalah ...");
		printf("\n1.<stdlib.h>");
		printf("\n2.<stdio.h>");
		printf("\n3.<conio.h>");
		printf("\n\n Masukan jawaban(1-3) : ");scanf("%d",&ans2);
		
		if(ans2==2){
			system("color A");
			printf("\n Jawaban anda benar !");
			total += 5;
		}else{
			system("color C");
			printf("jawaban anda salah !");
		}
		getch();
		//soal 3
		system("color E");
		printf("\n\n 3.)Tipe data yang digunakan untuk menyimpan bilangan bulat  adalah ...");
		printf("\n1.float");
		printf("\n2.char");
		printf("\n3.int");
		printf("\n\n Masukan jawaban(1-3) : ");scanf("%d",&ans3);
		
		if(ans3==1){
			system("color A");
			printf("\n Jawaban anda benar !");
			total += 5;
		}else{
			system("color C");
			printf("jawaban anda salah !");
		}
		getch();
		
		//soal 4
		system("color E");
		printf("\n\n 4.)simbol untuk komentar satu baris adalah ...");
		printf("\n1./* */");
		printf("\n2.#");
		printf("\n3.//");
		printf("\n\n Masukan jawaban(1-3) : ");scanf("%d",&ans4);
		
		if(ans4==3){
			system("color A");
			printf("\n Jawaban anda benar !");
			total += 5;
		}else{
			system("color C");
			printf("jawaban anda salah !");
		}
		getch();
		
		//soal 5
		system("color E");
		printf("\n\n 5.)Fungsi scanf digunakan untuk ...");
		printf("\n1.Menampilkan teks ke layar");
		printf("\n2.Mengambil input dari user");
		printf("\n3.menghapus layar");
		printf("\n\n Masukan jawaban(1-3) : ");scanf("%d",&ans5);
		
		if(ans5==2){
			system("color A");
			printf("\n Jawaban anda benar !");
			total += 5;
		}else{
			system("color C");
			printf("jawaban anda salah !");
		}
		getch();
		
		//menampilkan hasil akhir 
		printf("\n===================");
		printf("\n SCORE ANDA = %d/25",total);
		printf("\n===================");
	}
	return 0;
}
