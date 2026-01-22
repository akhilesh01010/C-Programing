#include<stdio.h>
#include<conio.h>
int main()
{
    int n,i;
   
    printf("Enter a number\n");
    scanf("%d", &n);
    for(i=0; i<=n; i++)
       printf("%c ", i);
    getch();
}