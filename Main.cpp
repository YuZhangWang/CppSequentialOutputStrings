/*
 * @author: YuZhangWang
 * @date: 2022-06-18 11:25:32
 * @link: https://yuzhang.wang/
 */

#include <stdio.h>
#include <string.h>

void Swap(char* P1, char* P2, char* P3);

int main()
{
    char Str1[100], Str2[100], Str3[100];
    char *P1 = Str1, *P2 = Str2, *P3 = Str3;
    printf("请输入三个字符串:");
    printf("\n");

    gets(Str1);
    gets(Str2);
    gets(Str3);

    Swap(P1, P2, P3);

    printf("%s  %s  %s", Str1, Str2, Str3);
    printf("\n");
    return 0;
}

void Swap(char* P1, char* P2, char* P3)
{
    char Temp[100];

    if (strcmp(P1, P2) > 0)
    {
        strcpy(Temp, P1);
        strcpy(P1, P2);
        strcpy(P2, Temp);
    }

    if (strcmp(P1, P3) > 0)
    {
        strcpy(Temp, P1);
        strcpy(P1, P3);
        strcpy(P3, Temp);
    }

    if (strcmp(P2, P3) > 0)
    {
        strcpy(Temp, P2);
        strcpy(P2, P3);
        strcpy(P3, Temp);
    }
}