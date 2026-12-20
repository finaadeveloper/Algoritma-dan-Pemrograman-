#include <stdio.h>
int main(){
	int Sn,n,i;
	int S0 = 0 ,S1 = 1;//S0 angka sebelumnya ,S1 angka sekarang ,Sn angka setelahnya(s0+s1)
	start :
	system ("color 4");
	printf("\t\t\t --------------------------------\n");
	printf("\t\t\t |PROGRAM BILANGAN deret FIBONACI|\n");
	printf("\t\t\t --------------------------------\n\n");
	
	printf("suku KE-n: ");scanf("%d",&n);
	
	printf("%d \n",S1);
	for(i=1;i<=n;i++){
		Sn = S1 + S0;
		printf("%d \n",Sn);
		S0=S1;
		S1=Sn;
}
	goto start;
	return 0;
}
