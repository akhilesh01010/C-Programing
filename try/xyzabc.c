#include<stdio.h>
#include<conio.h>
int main()
{
    int n;
    printf("Enter a number\n");
    scanf("%d",&n);
    int sum=1;
    if(n<=10 && n>-10)
       printf("%d is a SINGLE DIGIT no.\n");
    else
       {
        for(int i=1; i<=n; i++)
        {
            n=n/10;
            sum=sum+1;
            
        }
       }
}