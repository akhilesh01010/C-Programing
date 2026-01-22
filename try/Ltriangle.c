#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b,c;
    printf("enter sides of any triangle\n");
    scanf("%d%d%d", &a, &b, &c);
    if((a+b)>c && (b+c)>a && (a+c)>b)
        printf("%d, %d, %d are the sides of a triangle",a,b,c);
    else 
       printf("not sides of a triangle");
    getch();
}