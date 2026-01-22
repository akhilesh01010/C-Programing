
//take positive integer input and tell if it divisible by 'a' or 'b' and also not divisible by 'c'
#include<stdio.h>
#include<conio.h>
int main()
{
    int n,a,b,c;
    printf("enter a number\n");
    scanf("%d", &n);
    printf("Enter first no a:\n");
    scanf("%d", &a);
    printf("Enter second no b:\n");
    scanf("%d", &b);
    printf("Enter third no c:\n");
    scanf("%d", &c);
    if(n%a==0 || n%b==0)
         {
            if(n%c!=0)
               printf("%d is divisible by %d or/and %d . Also not divisible by %d",n,a,b,c);
            else 
               printf("%d is divisible by %d or/and %d . Also divisible by %d",n,a,b,c);
         }
    else
        printf("%d is not divisible by %d or %d", n,a,b);
getch();
}