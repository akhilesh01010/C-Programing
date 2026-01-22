#include<stdio.h>
#include<conio.h>
int main()
{
    int n;
    
    printf("Enter a number\n");
    scanf("%d",&n);
    for(int i=1; i<=n; i++)
       {
        char ch='A';
        for(int j=1; j<=i; j++)
        { 
        printf("%c ",ch);
        ch++;
        }printf("\n");
       }
}