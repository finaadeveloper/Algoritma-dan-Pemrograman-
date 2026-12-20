#include <iostream>
#include <conio.h>
#include <stdlib.h>
using namespace std;
main(){
	char a[10], b[10];
	int bil1,bil2,imin,imax;
	
	cout << " Masukan nilai ke -1 : "; cin >> a;
	cout << " Masukan nilai ke -2 : "; cin >> b;
	
	bil1=atoi(a);
	cout << "Bilangan 1 adalah " << bil1 << endl;
	
	bil2=atoi(b);
	cout << "Bilangan 2 adalah " << bil2 << endl;
	
	imax = max(bil1,bil2);
	cout << "Nilai yang paling besar adalah " << imax << endl;
	
	imin=min(bil1,bil2);
	cout << "Nilai yang paling kecil adalah " << imin << endl;
	
	getch();
}
