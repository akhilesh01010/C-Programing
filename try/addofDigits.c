#include<stdio.h>
#include<conio.h>
int main()
{
    int n,a;
    printf("enter a number\n");
    scanf("%d", &n);
    int sum=0;
    while(n!=0){
        a=n%10;
        n=n/10;
        sum=sum+a;
    }printf("sum of digits are: %d",sum);
    getch();
}