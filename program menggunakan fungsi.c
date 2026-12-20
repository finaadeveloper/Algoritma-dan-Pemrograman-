#include <stdio.h>
//ini pake fungsi
int fungsi(){
	int hasil = 2*5;
	return hasil;
}
//ini pake void
void judul(){
	printf("\nPROGRAM penghitung kuadrat");
}
void kuadrat(int x){
	x *= x ;
	printf("=%d",x);
}
int main(){
	//ini pengembalian fungsi
	int i,a;
	
	i = fungsi();
	printf("hasil = %d",i);
	//ini pengembalian void
	judul();
	//ini juga pengembalian void

	 printf("\n Masukan nilai :");scanf("%d",&a);
	kuadrat(a);
	return 0;
}
