#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <string.h>


typedef struct 
{
    char name[100];
    int luong;
    

}nhanvien;

void nhap (int n, nhanvien b[]) {
   int i;
   for (i=0;i<n;i++) {
        printf("Nhap ten: ");
        getchar();
        fgets(b[i].name, sizeof(b[i].name),stdin);
        b[i].name[strlen(b[i].name) - 1] = 0;


        printf("luong: ");
        scanf("%d",&b[i].luong);
        printf("\n");

        

   }
    
}

void print (int n, nhanvien b[]) { 
    int i;
    for (i=0;i<n;i++) {
        printf("%s - %d\n",b[i].name,b[i].luong);
    }
}

void sort (int n, nhanvien b[]) {
    int i,j;
    for (i=0;i<n-1;i++) {
        for (j=i+1;j<n;j++) {
            if (b[i].luong < b[j].luong) {
                nhanvien temp;
                temp = b[i];
                b[i] = b[j];
                b[j] = temp;
            }
        }
    } 
}


char* lastname (char ten[]) {
    char*p = strchr(ten, ' ');
    if  ( p == NULL ) {
        return ten;
    }

    return p + 1;
}

void alphabet_sort (int n , nhanvien b[]) {
    int i,j;
    for (i=0;i<n-1;i++) {
        for (j=i+1;j<n;j++) {
            if (strcmp(lastname (b[i].name), lastname (b[j].name)) < 0) {
                nhanvien temp;
                temp = b[i];
                b[i] = b[j];
                b[j] = temp;
            }
        }
    } 
}






int main() {
    int n;
    scanf("%d",&n);
    nhanvien a[n];

    nhap(n,a);
    sort(n,a);
    printf("After bubbble sort\n");
    print(n,a);
    printf("\nAfter alphabet sort\n");
    alphabet_sort (n,a);
    print(n,a);

    return 0;
}
