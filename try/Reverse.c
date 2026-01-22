#include<stdio.h>
#include<conio.h>
int main()
{
    int n,a,sum;
    printf("Enter a number\n");
    scanf("%d",&n);
    a=n;
    int r=0;
    while(n!=0)
    {
      r=r*10;
      r=r+(n%10);
      n=n/10;
    } printf("reverse is %d",r);
    printf("\nSum of the number and it's reverse is: %d",a+r);
    getch();
}