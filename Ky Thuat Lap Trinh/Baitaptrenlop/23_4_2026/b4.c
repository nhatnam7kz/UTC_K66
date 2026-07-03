#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct 
{
    char name[40];
    double score;
    int school;
} in4;


void enter (int n, in4 *p,FILE *a) {
    int i;
    for (i=0;i<n;i++) {
        fgets(p[i].name, sizeof(p[i].name),a);
        p[i].name[strcspn(p[i].name, "\n")] = '\0';
        fscanf(a,"%lf",&p[i].score);
        fscanf(a,"%d",&p[i].school);
        fgetc(a);
    }
}

void min (int n, in4 *p) {
    int i;
    
    double min; double s1 = 0, s2 = 0, s3 =0;
    for (i=0;i<n;i++) {
        if (p[i].school == 1) {
            s1 += p[i].score;
        }
        if (p[i].school == 2) {
            s2 += p[i].score;
        }
        if (p[i].school == 3) {
            s3 += p[i].score;
        } 
    }

    min = s1;
    int min_index = 1 ;
    if (s2 < min) {
        min = s2;
        min_index = 2;
    }
    if (s3 < min) {
        min = s3;
        min_index = 3;
    }

    printf("Diem s1: %lf\nDiem s2: %lf\nDiem s3: %lf\n",s1,s2,s3);
    printf("Truong thap nhat: %d\n",min_index);
    
}

void highest_x (int x, in4 *p, int n) {
    int i;
    int check = 0;
    int max_index;
    double max;
    for (i=0;i<n;i++) {
        if (p[i].school == x) {
            if (check == 0) {
                max = p[i].score;
                max_index = i;
                check = 1;
            }

            if (p[i].score > max) {
                max = p[i].score;
                max_index = i;
            }
        }
    }

    if (check) {
        printf("Thi sinh co diem cao nhat cua trong %d:\n",x);
        printf("Ten: %s, Diem: %.2lf, Truong: %d",p[max_index].name,p[max_index].score,p[max_index].school);
    }
}

int main() {
    in4 *person;
    FILE *a;
    a = fopen ("input_b4.txt","r");
    int n;
    fscanf(a,"%d",&n);
    fgetc(a);

    person = (in4* ) malloc (n* sizeof (in4));
    printf("Nhap x: ");
    int x;
    scanf("%d",&x);
    enter(n,person,a);
    min(n,person);
    highest_x(x,person,n);
    fclose(a);




    return 0;
}
