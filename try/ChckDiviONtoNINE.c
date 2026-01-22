//check no. which are divisible by(1 to 9)
#include<stdio.h>
#include<conio.h>
int main()
{
    int n,i,a;
    printf("Enter a number\n");
    scanf("%d", &n);
    //printf("Enter a divider number\n");
    //scanf("%d", &a);
    printf("The numbers are:");
    for(i=0; i<=n; i++)
       {if(i%1==0 && i%2==0 && i%3==0 && i%4==0 && i%5==0 && i%6==0 && i%7==0 && i%8==0 && i%9==0)
           printf("\n%d",i);
       }
    getch();
}