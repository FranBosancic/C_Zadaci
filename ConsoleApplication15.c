#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>



int main() {
    int n, uzastopni[100] = { 0 }, a = 0, max = 0, maxuredu[100][100], brojreda[100] = { 0 }, br = 0;
    char matrica[100][100];
    scanf("%d", &n);


    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf(" %c", &matrica[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (matrica[i][j] == 'P') {
                uzastopni[a]++;
            }
            else if (matrica[i][j] == '.') {
                a++;
                br++;
            }
        }
        for (int k = 0; k < br; k++) {
            if (k == 0) {
                max = uzastopni[i];
            }
            else {
                if (uzastopni[k + 1] > max) {
                    max = uzastopni[k + 1];
                }
            }
        }
        brojreda[i] = max;
        br = 0;
        a = 0;  // Reset a to 0
    }

    int maxred = brojreda[0];
    int b = 0;
    for (int i = 0; i < n - 1; i++) {
        if (brojreda[i + 1] > maxred) {
            b = i + 1;
            maxred = brojreda[i + 1];
        }
    }

    int uzastopni2[100] = { 0 }, x = 0, max2 = 0, brojstupca[100] = { 0 }, brojac = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (matrica[j][i] == 'P') {
                uzastopni2[x]++;
            }
            else if (matrica[j][i] == '.') {
                x++;
            }
        }
        for (int k = 0; k < x; k++) {
            if (k == 0) {
                max2 = uzastopni2[0];
            }
            else {
                if (uzastopni2[k + 1] > max2) {
                    max2 = uzastopni2[k + 1];
                }
            }
        }
        brojstupca[i] = max2;
        brojac = 0;
        x = 0;  // Reset x to 0
    }

    int maxstupac = brojstupca[0];
    int c = 0;
    for (int i = 0; i < n - 1; i++) {
        if (brojstupca[i + 1] > maxstupac) {
            c = i + 1;
            maxstupac = brojstupca[i + 1];
        }
    }

    printf("%d. redak ima %d uzastopnih pijuna\n", b + 1, maxred);
    printf("%d. stupac ima %d uzastopnih pijuna", c + 1, maxstupac);

    return 0;
}
