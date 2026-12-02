#include<stdio.h>
#define PI 3.14
int main()
{
float r,c,area,circ;
scanf("%f",&r);
c=r;
area=(PI*c*c);
circ=(2*PI*r);

printf("\n%.2f",area);
printf("\n%.2f",circ);
}
