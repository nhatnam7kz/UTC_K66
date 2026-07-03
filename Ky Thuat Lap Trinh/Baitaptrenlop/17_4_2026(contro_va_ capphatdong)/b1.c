#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x;
    int y;
    int z;
} toado;

int main(){
    int n;
    toado *a;
    FILE *f;
    f = fopen("input.txt","r");
    fscanf(f, "%d",&n);
    a =(toado *) malloc(n * sizeof(toado));
    for(int i = 0; i < n;i++) {fscanf(f, "%d%d%d", &a[i].x , &a[i].y, &a[i].z );}
    for(int i = 0;i < n;i++){ printf("%d %d %d\n" , a[i].x, a[i].y, a[i].z);}
    fclose(f);
    free(a);


    return 0;
}