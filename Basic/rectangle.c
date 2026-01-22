#include<stdio.h>
int main()
{
    int l,b,a,p;
    printf("Enter length of Rectangle (in cm)\n");
    scanf("%d",&l);
    printf("Enter breadth of Rectangle (in cm)\n");
    scanf("%d", &b);
    a=l*b;
    p=2*(l+b);
    printf("Area of Rectangle is: %dcm^2\n",a);
    printf("Perimeter of Rectangle is: %dcm",p);
    return 0;
}