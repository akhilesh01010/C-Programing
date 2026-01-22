#include<stdio.h>
#include<conio.h>
int main()
{
    int n;
    printf("Enter a number\n");
    scanf("%d", &n);
    if(n>=0 && n<10)
       printf("%d is a single digit no.", n);
    if(n>9 && n<100)
       printf("%d is a two digit no.", n);
    if(n>99 && n<1000)
       printf("%d is a three digit no.", n);
    if(n>999 && n<10000)
       printf("%d is a four digit no.", n);
    if(n>9999 && n<100000)
       printf("%d is a five digit no.", n);
    if(n>=100000)
       printf("%d is 5+ digit no.", n);
       getch();
}