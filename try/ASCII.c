#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b;
    printf("Enter first number\n");
    scanf("%d",&a);
    printf("Enter second number\n");
    scanf("%d",&b);
    //char ch=(char)a;
    for(int i=a; i<=b; i++)
    {
        printf("%d --> ",i);
        char ch= (char)i;
        printf("%c\n",ch);
    }
    getch();
}