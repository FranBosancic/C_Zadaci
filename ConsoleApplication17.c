#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char* najduljiPodniz(char* niz1, char* niz2, char* niz3);

int main() {
    char niz1[1000 + 1], niz2[1000 + 1], niz3[1000 + 1];
    char niz[1000 + 1];
    int a = 0, b = 0;
    scanf("%1000s", niz);
    while (niz[a] != '!' && niz[a] != '#') {
        niz1[b] = niz[a];
        a++;
        b++;
    }
    niz1[b] = '\0';
    b = 0;
    a++;
    while (niz[a] != '!' && niz[a] != '#') {
        niz2[b] = niz[a];
        a++;
        b++;
    }
    niz2[b] = '\0';
    b = 0;
    a++;
    for (int i = a; i < strlen(niz); i++) {
        niz3[b] = niz[i];
        b++;
    }
    niz3[b] = '\0';
    char* najdulji = najduljiPodniz(niz1, niz2, niz3);
    printf("\n%s", najdulji);
    return 0;
}

char* najduljiPodniz(char* niz1, char* niz2, char* niz3) {
    int duljinaniz1 = strlen(niz1);
    int kombinacije = duljinaniz1;
    char komb[1000 + 1] = { 0 };
    int kolicinaslova = 1, slova2 = 0, index = 0, duljina = 0;

    for (int i = 1; i <= duljinaniz1; i++) {
        for (int j = 0; j < kombinacije; j++) {
            for (int k = 0; k < kolicinaslova; k++) {
                komb[k] = niz1[j + k];
            }
            komb[kolicinaslova] = '\0';
            for (int z = 0; z < strlen(niz2) - kolicinaslova + 1; z++) {
                slova2 = 0;
                for (int y = 0; y < kolicinaslova; y++) {
                    if (komb[y] == niz2[z + y]) {
                        slova2++;
                    }
                }
                if (slova2 == kolicinaslova) {
                    index = z;
                    duljina = kolicinaslova;
                }
            }
        }
        kombinacije--;
        kolicinaslova++;
    }

    int a = 0;
    char* najdulji = NULL;
    duljina++;
    najdulji = (char*)malloc((duljina) * sizeof(char));
    for (int i = index; i < index + duljina; ++i){
        najdulji[a] = niz2[i];
        a++;
    }
    najdulji[a] = '\0';
    return najdulji;
}