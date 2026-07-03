#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct node {
    char code[20];
    char name[20];
    char type;
    int age;
    struct node *link;
} node;
node *rear = NULL, *front = NULL;

int main() {
    FILE *f = fopen ("danhsach.txt","r");
    if (f == NULL) {
        printf("Ko mo dc file");
        return 1;
    }
    int i;
    node *temp;
    while (!feof(f)) {
        temp = (node *) malloc (sizeof (node));
        fscanf(f,"%s",&temp->code);
        fscanf(f,"%s",&temp->name);
        fscanf(f," %c",&temp->type);
        fscanf(f,"%d",&temp->age);
        temp->link = NULL;
        if (rear == NULL) {
            rear = front = temp;

        } else {
            rear->link = temp;
            rear = temp;
        }
    }

    int j = 0;
    printf("%-10s %10s %15s %8s %8s\n","STT","Ma","Ten", "Loai","Tuoi");
    for (node *i = front; i != NULL; i=i->link) {
        printf("%-10d %10s %15s %8c %8d\n",++j,i->code,i->name,i->type,i->age);
    }


    return 0;
}
