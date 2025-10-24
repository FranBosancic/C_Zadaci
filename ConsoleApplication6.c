#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <math.h>

int main() {
    int B1, B2, N, binB1[16] = { 0 }, binB2[16] = { 0 }, binB[8] = { 0 }, ispis[32];
    long long zbroj = 0;
    int x, y, b;
    char a;
    scanf("%d%d", &B1, &B2);
    scanf("%d", &N);

    // PRETVORBA U BINARNO
    for (int i = 15; i >= 0; i--) {
        binB1[i] = (B1 >> i) & 1;
        binB2[i] = (B2 >> i) & 1;
    }

    // MODIFIKACIJA
    for (int i = 8; i < 16; i++) {
        if (i % 2 == 0) {
            binB2[i] = 0;
        }
        else {
            binB1[i] = 1;
        }
    }

    for (int j = 0; j < N; j++) {
        if (j == 0) {
            scanf(" %c", &a);
        }
        else {
            scanf("%c", &a);
        }
        b = (int)a;
        for (int i = 7; i >= 0; i--) {
            binB[i] = (b >> i) & 1;
        }

        x = 2;
        y = 1;

        for (int i = 0; i < 32; i++) {
            if (i > 7 && i < 16 && i % 2 == 1) {
                ispis[i] = binB[x];
                x += 2;
            }
            if (i > 23 && i < 32 && i % 2 == 0) {
                ispis[i] = binB[y];
                y += 2;
            }
            if (ispis[i] == 1) {
                zbroj = zbroj + pow(2, 31 - i);
            }
        }
        printf("%lld\n", zbroj);
        zbroj = 0;
    }

    return 0;
}
