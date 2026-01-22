#include<stdio.h>
int main()
{
    float pi=3.14,r,area,cir,d;
    printf("ENTER RADIUS OF CIRCLE(in cm)\n");
    scanf("%f", &r);
    d=2*r;
    area= pi*(r*r);
    cir= 2*pi*r;
    printf("\nDiameter is %f cm\n", d);
    printf("Area is %f cm^2\n", area);
    printf("Circumference is %f cm^3\n", cir);
    return 0;
}