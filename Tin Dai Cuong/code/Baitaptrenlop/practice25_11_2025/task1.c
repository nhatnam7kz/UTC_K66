#include <stdio.h>
#include <math.h>

int main() {
  double ax,ay,bx,by,cx,cy,dx,dy;
  printf("Nhap diem a: ");
  scanf("%lf%lf",&ax,&ay);

  printf("Nhap diem b: ");
  scanf("%lf%lf",&bx,&by);

  printf("Nhap diem c: ");
  scanf("%lf%lf",&cx,&cy);

  printf("Nhap diem d: ");
  scanf("%lf%lf",&dx,&dy);

  double ab;
  double cd;

  ab = sqrt( (pow(ax,2)-pow(bx,2)) + ( pow(ay,2)-pow(by,2) ) );

  cd = sqrt( (pow(cx,2)-pow(dx,2)) + ( pow(cy,2)-pow(dy,2) ) );
  
  printf("AB: %.2lf",ab);
  printf("CD: %.2lf",cd);

  



}