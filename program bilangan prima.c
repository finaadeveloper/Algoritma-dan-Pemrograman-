#include <stdio.h>
int main(){
	int x,m,i;
	start :
	system ("color 3");
	printf("\t\t\t ----------------------------\n");
	printf("\t\t\t |PROGRAM BILANGAN PRIMA|\n");
	printf("\t\t\t ----------------------------\n\n");
	m=0;
	printf("Masukan Angka : ");scanf("%d",&x);
	
	for(i=1;i<=x;i++){
		if(x % i == 0)m++;
	}
	if(m == 2){
		printf("\n %d adalah bilangan prima",x);
	}
	else{
		printf("\n %d BUKAN bilangan prima",x);
	}
	printf("\n \n \n");
	goto start;
	return 0;
}
