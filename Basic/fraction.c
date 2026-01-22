#include<stdio.h>
#include<conio.h>
int main()
{
    float a;
    printf("Enter a number \n");
    scanf("%f", &a);
   int b=a;
   printf("fractional part is: %f\n", a-b);
   printf("real part is : %d", b);
   getch();
}