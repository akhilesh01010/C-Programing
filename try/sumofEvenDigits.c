#include<stdio.h>
#include<conio.h>
int main()
{
    int n,ld;
    printf("Enter a number\n");
    scanf("%d", &n);
    int sum=0;
    int mum=0;
    while(n!=0)
    {
        ld=n%10;
        if(ld%2==0)
            sum=sum+ld;
        else
            mum=mum+ld;
        n=n/10;
    }printf("sum of all even digits are: %d",sum);
    printf("\nsum of all odd number is: %d",mum);
    getch();
}