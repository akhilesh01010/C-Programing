#include<stdio.h>
#include<conio.h>
int main()
{
    int c,s,n;
    printf("Enter Cost : \n");
    scanf("%d", &c);
    printf("What is selling price :\n");
    scanf("%d", &s);
    if(c>s)
       printf("\n seller in LOSS of (%drs/-)", n=c-s);
    else
       printf("\n seller in PROFIT of (%drs/-)", n=s-c);
    getch();
}