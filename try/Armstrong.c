#include<stdio.h>
#include<conio.h>
int main()
{
    int n,a=1,b,arm=0;
    printf("Enter a number \n");
    scanf("%d",&n);
    for(int i=1; i<=n; i++)
    {
        i=i%10;
        a=i*i*i;
        arm=arm+a;
        i=i/10;
        if(arm==n)
          printf("%d ",i);
        else
          continue;
    }
    getch();    
}