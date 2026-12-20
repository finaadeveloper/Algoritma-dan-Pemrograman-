#include <stdio.h>
int main(){
	int x=0;
	while(x<3){/*kan yang atas x=0 terus di while 
	            jika x<3 nah itu kan benar maka program akan terus berjalan*/
		printf("%d  \n ",x);
		x++;/*nah ini itu untuk menhentikan
		     program misal kan jika awal x=0 terus x++(artinya x tambah 1 ) 
			 berati menjadi 1 ,1 masih kurang dari 3 berati program masih dijalankan nah ditambah 
			 1 terus itu nanti sampai x<3 maka program berhenti kalo tanpa program berjalan terus cuyy
			 */
	}
	printf("END");
	return 0;
	
} 
