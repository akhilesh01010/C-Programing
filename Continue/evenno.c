#include<stdio.h>
#include<conio.h>
int main()
{
    int n,i;
    printf("Enter a number\n");
    scanf("%d",&n);
    for(i=1; i<=n; i++)
       {
        if(i%2!=0)
          { continue;}
         printf("%d ",i);
       }
    getch();
}