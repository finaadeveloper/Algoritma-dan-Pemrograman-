#include <stdio.h>
#include <string.h>

#define maks 3

struct tanggal{
    int tanggal;
    int bulan;
    int tahun;
};
struct karyawan{
    int nip;
    char nama[50];
    char jabatan[50];
    float gaji;
    struct tanggal tanggal_lahir;

};
int main(){
    struct karyawan data[maks];
    int i;
    printf("\n===== SELAMAT DATANG DI PROGRAM PENDATAAN PEGAWAI ===== \n")
    for(i=0;i<maks;i++){
        printf("DATA PEGAWAI KE-%d\n",i+1);
        printf("---------------------\n");

        printf("Masukan NIP pegawai ke-%d:\n",i+1);
        scanf("%d",&data[i].nip);
        getchar();

        printf("Masukan Nama pegawai ke-%d:\n",i+1);
        fgets(data[i].nama,sizeof(data[i].nama),stdin);
        data[i].nama[strcspn(data[i].nama,"\n")]='\0';

        printf("Masukan jabatan pegawai ke-%d:\n",i+1);
        fgets(data[i].jabatan,sizeof(data[i].jabatan),stdin);
        data[i].jabatan[strcspn(data[i].jabatan,"\n")]='\0';

        printf("Masukan gaji pegawai ke-%d\n",i+1);
        scanf("%f",&data[i].gaji);

        printf("masukan tanggal lahir pegawai ke-%d(DD MM YYYY):\n",i+1);
        scanf("%d %d %d",&data[i].tanggal_lahir.tanggal,
                        &data[i].tanggal_lahir.bulan,
                        &data[i].tanggal_lahir.tahun);
        getchar();
        }
        //program untuk menampilkan data
        printf("=== DATA PEGAWAI NYA IKFINA ===\n");
        for(i=0;i<maks;i++){
            printf("No \t Nip \t nama \t jabatan \t gaji \t tanggal_lahir");
            printf("%d \t %d \t %-20s \t %-15s \t %.2f \t %-02d-%02d-%04d\n ",
                         i+1, 
                         data[i].nip,
                         data[i].nama,
                         data[i].jabatan,
                         data[i].gaji,
                         data[i].tanggal_lahir.tanggal,
                         data[i].tanggal_lahir.bulan,
                         data[i].tanggal_lahir.tahun,
                        );

        }

    
    return 0;
}