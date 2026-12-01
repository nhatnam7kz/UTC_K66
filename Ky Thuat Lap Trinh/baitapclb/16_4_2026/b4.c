#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct 
{
    char ten[30];
    int tuoi;
    char gender[20];
}person;

void nhap (int n , person *b) {
    int i;
    for (i=0;i<n;i++) {
        printf("Ten: ");
        scanf("%s",b[i].ten);
        printf("Tuoi: ");
        scanf("%d",&b[i].tuoi);
        printf("Gioi tinh: ");
        scanf("%s",b[i].gender);
        printf("\n");
    }
}

void coppy (int n, person *b, person *a) {
    int i;
    for (i=0;i<n;i++) {
        a[i] = b[i];
    }
}

void change (int n, person *b) {
    int i;
    printf("Thay doi\n");
    for (i=0;i<n;i++) {
        printf("Ten: ");
        scanf("%s",&b[i].ten);
        printf("Tuoi: ");
        scanf("%d",&b[i].tuoi);
        printf("Gioi tinh: ");
        scanf("%s",&b[i].gender);
    }
}

void print(int n, person *b) {
    int i;
    for (i=0;i<n;i++) {
        printf("%s - %d - %s\n",b[i].ten, b[i].tuoi, b[i].gender);
    }
}


int main() {
    int n;
    scanf("%d",&n);
    person *a;
    a = (person*) malloc (sizeof (person) * n);

    person *b;
    b= (person*) malloc (sizeof (person) * n);

    nhap (n,a);
    coppy (n,a,b);
    change (n, b);
    print(n,b);



    return 0;
}
