#include<stdio.h>
#include<conio.h>
int main()
{
    /*
    char ch;
    printf("Enter a character or symbol\n");
    scanf("%c", &ch);
    printf("scii is : %d", ch);
    */
    int a,b;
    printf("Enter first number\n");
    scanf("%d",&a);
    printf("Enter second number\n");
    scanf("%d", &b);
    if(a>b)
    {  
        for(int i=b; i<=a; i++)
            printf("%d --> %c\n",i,i);
    }
    else if(b>a)
    {
        for(int i=a; i<=b; i++)
            printf("%d --> %c\n",i,i);
    }
    else
         printf("%d --> %c",a,a);
    return 0;
}