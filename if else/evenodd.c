#include<stdio.h>
#include<conio.h>
int main()
{
    int n;
    printf("Enter a number\n");
    scanf("%d", &n);
    if (n%2==0)
        printf("%d is EVEN NUMBER\n",n);
    else
        printf("%d is ODD NUMBER", n);
    getch();

}