#include <iostream>
#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#include <string.h>
using namespace std;
main(){
	char kata[50];char kata2[50];
	
	cout << "Masukan kata : "; gets(kata);
	cout << "Panjang kata =  " << strlen(kata) << " karakter" <<endl;
	
	strcpy (kata2,kata);
	strlwr (kata);
	
	cout << "Kata yang di copy : " << kata2 <<endl;
	cout << "Kata menjadi huruf kecil : " << kata <<endl;
	
	strupr(kata);
	cout << "kata menjadi huruf kapital : " << kata <<endl;
	
	strrev(kata);
	cout << "kata yang dibalik : " <<kata << endl;
	
	getch();
}
