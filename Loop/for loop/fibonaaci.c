#include<stdio.h>
int main()
{
    int a=0,b=1,n,i,j;
    printf("Enter a number\n");
    scanf("%d", &n);
   printf("%d %d %d ", a,b,a+b);
   for(i=(a+b); i<=n; i++)
   j=j+(a+b);
   printf("%d ",j);
   return 0;
}
