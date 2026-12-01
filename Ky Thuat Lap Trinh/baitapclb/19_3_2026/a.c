#include <stdio.h>
#include <math.h>
#include <string.h>

struct Toado
{
    int x;
    int y;
};

float tinhKhoangCach (struct Toado A,  struct Toado B) {
    float khoangcach = sqrt( (A.x - B.x) * (A.x - B.x) + (A.y - B.y) * (A.y - B.y));
    return khoangcach;
}





int main() {
    struct Toado A,B;

    scanf("%d%d%d%d",&A.x,&A.y,&B.x,&B.y);

    float dis = tinhKhoangCach(A,B);
    printf("%f", dis);





    return 0;
}
