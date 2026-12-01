#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct 
{
    char station[20];
    double arrived_hour;
    double arrived_min;
    double start_hour;
    double start_min;
} train;

void convert_hour (double *time) {
    *time = *time * 60;
}


void enter (int n, train *t, FILE *a) {
    int i;
    for (i=0;i<n;i++) {
        fgets(t[i].station, sizeof (t[i].station),a );
        t[i].station[strcspn(t[i].station, "\n")] = 0;
        fscanf(a,"%lf%lf",&t[i].arrived_hour,&t[i].arrived_min);
        fscanf(a,"%lf%lf",&t[i].start_hour,&t[i].start_min);
        fgetc(a);
        convert_hour(&t[i].arrived_hour); convert_hour(&t[i].start_hour) ;
    }
}

void display (int n, train *t) {
    int i;
    double delayed_time = 0;
    for (i=0;i<n;i++) {
        printf("%s\n",t[i].station);
        printf("Thoi gian den %.1lf : %.1lf\n",t[i].arrived_hour / 60, t[i].arrived_min);
        printf("Thoi gian di %.1lf : %.1lf\n",t[i].start_hour / 60, t[i].start_min);

        delayed_time = (t[i].start_hour + t[i].start_min) - (t[i].arrived_hour + t[i].arrived_min);
        printf("Thoi gian delay: %lf\n\n",delayed_time);

    }
}

double avg_delay (int n ,train *t) {
    int i;
    double tong = 0;
    int dem = 0;
    for (i=0;i<n;i++) {
        tong+= (t[i].start_hour + t[i].start_min) - (t[i].arrived_hour + t[i].arrived_min);
        dem ++;
    }

    return tong / dem;
}



int main() {
    int i,j;
    int n;
    FILE *a = fopen ("inputb2.txt","r");
    train *t;
    fscanf(a,"%d",&n);
    fgetc(a);
    t = (train *) malloc (sizeof (train) * n); 

    enter(n,t,a);
    display(n,t);
    printf("%lf",avg_delay(n,t));


    return 0;
}
