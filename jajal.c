#include <stdio.h>
#include <conio.h>
#include <string.h>

int main(){
	char ch;
	char pass[20];
	char saved_pass[20];
	int i;
	
	system("color E");
start:
	i=0;
	printf("Masukan password :");
	while(1){
		ch=getch();
		if(ch==13){
			pass[i]='\0';
			break;
		}else{
			pass[i++] = ch;
			printf("*");
		}
	}
	
	FILE *ptr;
	ptr = fopen ("kedua.txt","r");
	
	
	return 0;
}
