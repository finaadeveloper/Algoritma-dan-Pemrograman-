#include <stdio.h>
/*
	sekumpulan char : array -> sekumpulan data
	string -> char diarraykan -> char variabel[]

*/
int main(){
	int i;
	char nama[2][15]={//berati ada 2 baris dengan setiap baris berisi 15 karakter
					"Ikfina",
					"arzaqi"
					};
	for(i=0;i<2;i++){
		printf("Array str %d : %s \n",i+1,nama[i]);
	}
	
	return 0;
}
