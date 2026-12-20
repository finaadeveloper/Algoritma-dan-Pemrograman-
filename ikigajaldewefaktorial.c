#include <stdio.h>
int fungsi(int x){
	if(x<=1){
		return x;
	}
	else{
		return x*fungsi(x-1);
	} 

}

int main(){
	int nilai,pangkat;
	printf("Masukan nilai : ");scanf("%d",&nilai);
	if(nilai ==0){
		printf("\n %d! = 1",nilai);
	}else{
		printf("\n %d! = %d",nilai,fungsi(nilai));
	}
	
	return 0;
}
