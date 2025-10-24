#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <string.h>
int main()
{
    char c[30];
    int n;
    scanf("%s %d", c, &n);
    int a = strlen(c) / 2 - 1;
    int br = 0;
    printf("%d", strlen(c) / 2);
    if ((strlen(c)) % 2 != 0)
    {
        for (int i = (strlen(c) / 2) + 1; i < strlen(c); i++)
        {
            printf("%c %c\n", c[i], c[a]);
            if (c[i] != c[a])
            {
                br++;
            }
            a--;
        }
        if (br == n)
        {
            printf("%s je tolerantni palindrom.", c);
        }
        else
        {
            printf("%s nije tolerantni palindrom.", c);
        }
    }
    else
    {
        a = strlen(c) / 2 - 1;
        for (int i = (strlen(c) / 2); i < strlen(c); i++)
        {
            printf("%c %c\n", c[i], c[a]);
            if (c[i] != c[a])
            {
                br++;
            }
            a--;
        }
        if (br == n)
        {
            printf("%s je tolerantni palindrom.", c);
        }
        else
        {
            printf("%s nije tolerantni palindrom.", c);
        }
    }
    
}

