#include<stdio.h>
#include<conio.h>
int main()
{
    int n;
    printf("Ener a number\n");
    scanf("%d",&n);
    int a=1,b=1;
    int sum=1;
    if(n==1)
       printf("Fibonaaci is:\n%d",n);
    else{
    printf("Fibonaaci is:\n%d %d",a,b);
    for(int i=1; i<=n-2; i++)
       {
        sum=a+b;
        a=b;
        b=sum;
        printf(" %d",sum);
       }}
    getch();
}

//1 1 2 3 5 8 13 21 34 55 89
