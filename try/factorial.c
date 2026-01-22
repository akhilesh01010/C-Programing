#include<stdio.h>
#include<conio.h>
int main()
{
    long long fact=1;
    int i,n;
    printf("Enter a number\n");
    scanf("%d", &n);

    for(i=1; i<=n; i++)
        {
            fact*=i;
            printf("factorial of %d is: %lld\n",i,fact);
        }
   
    getch();
}