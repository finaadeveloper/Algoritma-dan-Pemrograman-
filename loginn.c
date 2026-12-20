#include <stdio.h>
#include <conio.h>
#include <string.h>

int main(){
    system("color E");

    char ch;
    char pass[20];
    char saved_pass[20];
    int i = 0;

start:
    i = 0;   // reset index tiap login
    printf("\nMasukkan password: ");

    while(1){
        ch = getch();

        if(ch == 13){   // Enter
            pass[i] = '\0';
            break;
        } else {
            pass[i++] = ch;
            printf("*");
        }
    }

    printf("\nYou Entered : %s\n", pass);

    FILE *ptr;
    ptr = fopen("Password.txt", "r");

    if(ptr == NULL){
        printf("File tidak bisa dibuka!\n");
        return 0;
    }

    fscanf(ptr, "%s", saved_pass);
    fclose(ptr);

    printf("Saved password : %s\n", saved_pass);

    int l = strcmp(pass, saved_pass);
    
    if(l == 0){
        printf("LOGIN BERHASIL!\n");
    } else {
        printf("Password salah!!!\n");
    }

    goto start;
    return 0;
}

