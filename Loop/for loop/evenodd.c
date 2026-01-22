#include<stdio.h>
#include<conio.h>
int main()
{
    int a,i;
    printf("Enter a number\n");
    scanf("%d",&a);
    printf("Even numbers are:\n");
    for(i=2; i<=a; i=i+2)
       printf("%d ",i);
    printf("\nOdd numbers are\n");
    for (i=1; i<=a; i=i+2)
       printf("%d ", i);
    getch();

    
}