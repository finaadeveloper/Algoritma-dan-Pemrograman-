#include <stdio.h>
int fungsi(int x,int y){
	int a=x,i;
	for(i=1;i<y;i++){
		a *= x;
	}
	return a;
}

int main(){
	int nilai,pangkat;
	printf("Masukan nilai : ");scanf("%d",&nilai);
	printf("\nMasukan pangkat : ");scanf("%d",&pangkat);
	printf("\n  = %d",fungsi(nilai,pangkat));
	return 0;
}
