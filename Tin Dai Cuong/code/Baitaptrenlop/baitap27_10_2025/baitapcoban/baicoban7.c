#include <stdio.h>
#include <string.h>
int main() {
    int so;
    int chuc;
    int donvi;
    char chuc1[100],donvi1[100];


    scanf("%d",&so);
    chuc = so / 10;
    donvi = so % 10;

    switch(chuc) {
        case 1: strcpy(chuc1,"muoi"); break;
        case 2: strcpy(chuc1,"hai muoi"); break;
        case 3: strcpy(chuc1,"ba muoi"); break;
        case 4: strcpy(chuc1,"bon muoi"); break;
        case 5: strcpy(chuc1,"nam muoi"); break;
        case 6: strcpy(chuc1,"sau muoi"); break;
        case 7: strcpy(chuc1,"bay muoi"); break;
        case 8: strcpy(chuc1,"tam muoi"); break;
        case 9: strcpy(chuc1,"chin muoi"); break;
    }

    switch(donvi) {
        case 1: strcpy(donvi1,"mot"); break;
        case 2: strcpy(donvi1,"hai"); break;
        case 3: strcpy(donvi1,"ba"); break;
        case 4: strcpy(donvi1,"bon"); break;
        case 5: strcpy(donvi1,"nam"); break;
        case 6: strcpy(donvi1,"sau"); break;
        case 7: strcpy(donvi1,"bay"); break;
        case 8: strcpy(donvi1,"tam"); break;
        case 9: strcpy(donvi1,"chin"); break;
    }

    printf("%s %s",chuc1, donvi1);
}