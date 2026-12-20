#include <stdio.h>
#include <conio.h>

int main(){
    int tahun, bulan;
    int kabisat;

start:
    system("color E");

    printf("\t\t\t ---------------------------------------\n");
    printf("\t\t\t |PROGRAM MENGHITUNG HARI DALAM SEBULAN|\n");
    printf("\t\t\t ---------------------------------------\n\n");

    printf(" Masukan Tahun : ");
    scanf("%d",&tahun);

    printf("\n Masukan Bulan (1-12) : ");
    scanf("%d",&bulan);   // ? sudah pakai ;

    // cek tahun kabisat
    if(tahun % 400 == 0 || (tahun % 4 == 0 && tahun % 100 != 0)){
        kabisat = 1;
        printf("\n %d Tahun Kabisat",tahun);
    }else{
        kabisat = 0;
        printf("\n %d Bukan tahun kabisat",tahun);
    }

    // cek jumlah hari
    if(bulan==1 || bulan==3 || bulan==5 || bulan==7 || bulan==8 || bulan==10 || bulan==12){
        printf("\n Bulan ke-%d memiliki 31 hari",bulan);
    }
    else if(bulan==4 || bulan==6 || bulan==9 || bulan==11){
        printf("\n Bulan ke-%d memiliki 30 hari",bulan);
    }
    else if(bulan==2){
        if(kabisat)
            printf("\n Bulan ke-%d memiliki 29 hari", bulan);
        else
            printf("\n Bulan ke-%d memiliki 28 hari", bulan);
    }
    else{
        printf("\n Input yang anda masukan salah !!");
    }

    getch();
    system("cls");
    goto start;

    return 0;
}

