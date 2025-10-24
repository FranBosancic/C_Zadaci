#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define N 50

int main() {
    char niz[N] = { 0 };
    FILE* fout;

    fout = fopen("binarna_datoteka.bin", "wb"); 


    int middle_index = 20; // srednjih 10 znakova

    // Zapisi srednjih 10 znakova u binarnu datoteku
    fwrite(&niz[middle_index], sizeof(char), 10, fout);

    fclose(fout); // Zatvori datoteku

    return 0;
}
