#include <stdio.h>
#include <conio.h>
#include <string.h>

int main(){
	system("color E");
	
	char ch;
	char pass[20];
	int i=0;
	char saved_pass;
	start:
	while(1){
	ch=getch();
	
	if(ch==13){
		pass[i]='\0';
		break;
	}else{
		pass[i++]=ch;
		printf("*");
	}
}
	
	printf("You Entered : %s\n ",pass);
	
	file * ptr;
	ptr=fopen("Password.txt","x");
	scanf(ptr,"%s",saved_pass);
	
	printf("\n Saved password %s ",saved_pass);
	int l =strcmp(pass,saved_pass);
	
	if(l==0){
		printf("LOGIN BERHASILL\n");
	}else{
		printf("Password salah!!!");
	}
	goto start;
	return 0;
}
