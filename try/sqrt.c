#include<stdio.h>
#include<math.h>
#include<conio.h>
int main()
{
    float n,sq;
    printf("enter a number\n");
    scanf("%f", &n);
    sq= sqrt(n);
    printf("root of %f is %f", n, sq);
    getch();
}