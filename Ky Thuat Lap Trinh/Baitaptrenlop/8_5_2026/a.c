#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct  node* link;
}node;

node *head = NULL;



void add (int key) {

    
    node *a = (node *) malloc (sizeof (node));
    a->data = key;
    a->link = NULL;
    if (head == NULL) {
        head = a;
    } else {
        a->link = head;
        head = a;
    }

}

void display (node *a) {
    node *i = a;
    for (i ;i!=NULL;i=i->link) {
        printf("%d ",i->data);
    }
}

int main() {
    int i,n;
    scanf("%d",&n);
    for (i=0;i<n;i++) {
        int temp;
        scanf("%d",&temp);
        add (temp);
    }

    display(head);

    return 0;
}
