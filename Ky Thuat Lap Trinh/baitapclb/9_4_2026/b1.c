#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>


typedef struct 
{
    float x;
    float y;
} ToaDo;

void scan ( ToaDo *a , ToaDo *b) {
    scanf("%f%f",&a->x,&a->y);
    scanf("%f%f",&b->x,&b->y);
}

float dis (ToaDo *a, ToaDo *b) {
    float d = sqrt ( (a->x - b->x) * (a->x - b->x) + (a->y - b->y) * (a->y - b->y) );
    return d;
}




int main() {
    ToaDo a1,a2;
    scan(&a1,&a2);
    float d = dis (&a1,&a2);
    printf("%f",d);



    return 0;
}
