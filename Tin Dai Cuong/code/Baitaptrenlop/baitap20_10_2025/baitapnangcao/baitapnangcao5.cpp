#include <stdio.h> 
#include <string.h>

int main() {
    char str1[100], str2[100], str3[100];
    int total = 0;
    int tong = 0;
    scanf("%[^\n]",str1);
    getchar();

    scanf("%[^\n]",str2);
    getchar();

    // dem ki tu
    printf("Do dai chuoi 1: %lu\n", strlen(str1));
    printf("Do dai chuoi 2: %lu\n", strlen(str2));

    //noi chuoi
    strcpy(str3,str1); // coppy str3 =str1
    strcat(str3,str2); // noi chuoi str2 vao cuoi duoi str3
    printf("%s",str3);

    // so sanh 2 chuoi
   if (strcmp(str1, str2) == 0) {
        printf("\nChuoi 1 va chuoi 2 giong nhau.\n"); 
    } else {
        printf("\nChuoi 1 va chuoi 2 khac nhau.\n"); 
    }
    

    // dem so nguyen am trong chuoi thu nhat

    for (int i = 0;str1[i] != '\0' ; i++)
    {
        if ( str1[i] == 'a'|| str1[i] == 'i' || str1[i] == 'o'|| str1[i]=='u' || str1[i] == 'e') {
            total++;
        }
    }
        printf("%d", total);
    
}