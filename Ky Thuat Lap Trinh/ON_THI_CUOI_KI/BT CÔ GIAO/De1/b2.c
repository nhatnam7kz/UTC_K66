#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct {
	char Hoten[50];
	double diem;
	char truong;
} sinhvien;

sinhvien* docFile (int *n) {
	int i;
	FILE *f = fopen ("sinhvien.txt","r");
	if (f==NULL) {
		printf("Khong mo duoc file\n");
		return NULL;
	}
	
	fscanf(f,"%d",n);
	fgetc(f);
	sinhvien *sv = (sinhvien*) malloc (sizeof(sinhvien) * (*n) );
	if (sv == NULL) {
		printf("Loi cap phat dong\n");
		return NULL;
	}
	
	for (i=0;i<*n;i++) {
		fgets(sv[i].Hoten,sizeof(sv[i].Hoten),f);
		sv[i].Hoten[strcspn(sv[i].Hoten,"\n")] = 0;
		fscanf(f,"%lf %c",&sv[i].diem,&sv[i].truong);
		fgetc(f);
	}
	fclose(f);
	return sv;
	
}

void Tinhdiem (int n, sinhvien *sv,FILE *f) {
	int i;
	double diem[4] = {0,0,0,0};
	for (i=0;i<n;i++) {
		if (sv[i].truong == '1') diem[0] += sv[i].diem;
		else  if (sv[i].truong == '2') diem[1] += sv[i].diem;
		else if (sv[i].truong == '3') diem[2] += sv[i].diem;
		else  if (sv[i].truong == '4') diem[3] += sv[i].diem;
	}
	
	double min = diem[0];
	int index = 0;
	for (i=0;i<4;i++) {
		if (diem[i] < min) {
			min = diem[i];
			index = i;
		} 
	}
	
	fprintf(f,"Truong %d co diem thap nhat %.2lf\n",index+1,min);
}

void max (int n, sinhvien *sv, FILE *f) {
	int i;
	double max = sv[0].diem;
	for (i=0;i<n;i++) {
		if (sv[i].diem > max) max = sv[i].diem;
	}
	int dem = 0;
	for (i=0;i<n;i++) {
		if (sv[i].diem == max) dem++;
	}
	
	fprintf(f,"So diem cao nhat %.2lf co %d thi sinh dat duoc\n",max,dem);
}

void inDanhsach(int n, sinhvien *sv, FILE *f) {
	int i;
	fprintf(f,"%-10s %20s %10s %10s\n","STT","Ho ten","Truong", "Diem");
	for (i=0;i<n;i++) {
		fprintf(f,"%-10d %20s %10c %10.2lf\n",i+1,sv[i].Hoten,sv[i].truong,sv[i].diem);
	}
}
int main () {
	int n;
	sinhvien *sv;
	sv = docFile(&n);
	if (sv==NULL) {
		return 1;
	}
	FILE *f = fopen("output.txt","w");
	inDanhsach(n,sv,f);
	Tinhdiem(n,sv,f);
	max(n,sv,f);
	fclose (f);
	free(sv);
	
	return 0;
}
