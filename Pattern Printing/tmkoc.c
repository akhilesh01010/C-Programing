#include<stdio.h>
#include<conio.h>
int main()
{
    int n;
    printf("Enter a no. \n");
    scanf("%d",&n);
    for(int i=1; i<=n; i++)
       {int k=0;
        printf("*");
        for(k=1; k<=n+1; k++)
           { printf(" ");}
        printf("*\n");
        k=k-2;
        for(int j=1; j<=i; j++)
        { printf(" "); }

       }
    getch();
}
