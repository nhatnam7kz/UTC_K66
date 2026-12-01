#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>



int main() {
    FILE *f1 = fopen ("input.txt","r");
    FILE *f2 = fopen ("output.txt","w");
    int i,n;
    fscanf(f1,"%d",&n);
    for (i=0;i<n;i++) {
    	int temp;
    	fscanf(f1,"%d",&temp);
    	fprintf(f2, "%d\n",temp );
    }
    fclose(f1);
    fclose(f2);





    
    return 0;
}