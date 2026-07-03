#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>



int main() {
    FILE *f = fopen ("matran.txt","r");
    if (f == NULL) {
    	printf("Khong mo duoc file\n");
    	return 1;
    }
    int i,j,m,n;
    fscanf(f,"%d %d",&n,&m);
    int a[n][m];
    for (i=0;i<n;i++) {
    	for (j=0;j<m;j++) {
    		fscanf(f,"%d",&a[i][j]);
    	}
    }
    FILE *f2 = fopen("matran_out.txt","w");
    for (i=0;i<n;i++) {
    	for (j=0;j<m;j++) {
    		fprintf(f2,"%-4d ",a[i][j]);
    	}
    	fprintf(f2,"\n");
    }
    fclose (f); fclose(f2);





    
    return 0;
}