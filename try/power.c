#include<stdio.h>
#include<conio.h>
int main()
// power of a by b times
{
    int a,b,power=1;
    printf("Enter base\n");
    scanf("%d",&a);
    printf("Enter power\n");
    scanf("%d",&b);
    for(int i=1; i<=b; i++)
    {
        power=power*a;
    } printf("\n%d raised to the power %d is: %d",a,b,power);
    getch();
}