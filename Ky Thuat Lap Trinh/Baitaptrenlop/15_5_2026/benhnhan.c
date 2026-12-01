#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct 
{
    char ma[10];
    char hoten[30];
    int tuoi;
    char loai;
} benhnhan;

typedef struct node
{
    benhnhan data;
    struct node *link;
} node;

node *head_a, *tail_a, *head_b = NULL;

void nhap (benhnhan temp) {
//chưa xong    
}


int main() {
    FILE *f = fopen("danhsach.txt","r");
    node *p;
    while (!feof(f)) {
        p = (node *) malloc (sizeof (node));
        fgets(p->data.ma,10,f);
        fgets(p->data.hoten,30,f);
        p->data.ma[strcspn(p->data.ma,"\n")] = 0;
        p->data.hoten[strcspn(p->data.hoten,"\n")] = 0;
        fscanf(f,"%c %d\n",&p->data.loai,&p->data.tuoi);
        p->link = NULL;
        if (head_b == NULL) {
        head_b = p;
        } else {
            p->link = head_b;
            head_b = p;
        }
}
    int dem=0, tong = 0;
    for (node *i = head_b; i!= NULL; i = i->link) {
        if (i->data.loai == 'B') {
            dem++;
            tong += i->data.tuoi;
            printf("%-10s %15s %10c %10d\n",i->data.ma, i->data.hoten, i->data.loai, i->data.tuoi );
        }
    }
    printf("Tuoi tb: %.2lf",(double) tong/dem);





    return 0;
}
