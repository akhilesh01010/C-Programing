#include<stdio.h>
#include<conio.h>
int main()
{
    int n;
    printf("enter a number\n");
    scanf("%d", &n);
    n%2==0 ? printf("even no\n"): printf("odd no");
    getch();
}