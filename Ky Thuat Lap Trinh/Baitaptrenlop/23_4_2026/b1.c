#include <stdio.h>
#include <math.h>

int prime(int x){
    int i;

    if(x < 2)  {
        return 0;
    }


    for(i=2;i<=sqrt(x);i++){
        if(x % i == 0) {
            return 0;
        } 
    }

    return 1;
}

double avg(int n, int a[]){
    int i;
    double sum = 0;
    int count = 0;

    for(i=0;i<n;i++){
        if(prime(a[i])){
            sum += a[i];
            count++;
        }
    }

    if(count == 0) {

        return 0;
    }

    return sum/count;
}

int main(){
    FILE *a;
    a = fopen("input_b1.txt","r");

    int i,n;
    fscanf(a,"%d",&n);

    int c[n];

    for(i=0;i<n;i++){
        fscanf(a,"%d",&c[i]);
    }

    fclose(a);

    printf("%lf",avg(n,c));

    FILE *b;
    b = fopen("output_b1.txt","w");

    fprintf(b,"%lf",avg(n,c));

    fclose(b);

    return 0;
}