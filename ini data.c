#include <stdio.h>
#include <string.h>

#define MAKS 3

struct Tanggal {
    int hari;
    int bulan;
    int tahun;
};

struct pegawai {
    char nama[50], jabatan[20];
    int nip;
    float gaji;
    struct Tanggal tanggal_lahir;
};

int main() {
    struct pegawai data[MAKS];
    int i;

    printf("=== INPUT DATA PEGAWAI ===\n");
    for (i = 0; i < MAKS; i++) {
        printf("\nPegawai ke-%d\n", i + 1);

        printf("Nama : ");
        fgets(data[i].nama, sizeof(data[i].nama), stdin);
        data[i].nama[strcspn(data[i].nama, "\n")] = '\0';

        printf("NIP  : ");
        scanf("%d", &data[i].nip);
        getchar(); // bersihkan newline

        printf("Jabatan : ");
        fgets(data[i].jabatan, sizeof(data[i].jabatan), stdin);
        data[i].jabatan[strcspn(data[i].jabatan, "\n")] = '\0';

        printf("Gaji  : ");
        scanf("%f", &data[i].gaji);

        printf("Masukkan Tanggal Lahir (DD MM YYYY): ");
        scanf("%d %d %d",
              &data[i].tanggal_lahir.hari,
              &data[i].tanggal_lahir.bulan,
              &data[i].tanggal_lahir.tahun);
        getchar(); // bersihkan newline setelah input
    }

    printf("\n=== DATA PEGAWAI ===\n");
    printf("No\tNama\t\tNIP\t\tGaji\n");
    for (i = 0; i < MAKS; i++) {
        printf("%d\t%-15s\t%d\t%.2f\n",
               i + 1, data[i].nama, data[i].nip, data[i].gaji);
        printf("Tanggal Lahir : %02d-%02d-%04d\n",
               data[i].tanggal_lahir.hari,
               data[i].tanggal_lahir.bulan,
               data[i].tanggal_lahir.tahun);
        printf("Jabatan : %s\n", data[i].jabatan);
        printf("-----------------------------\n");
    }

    return 0;
}
