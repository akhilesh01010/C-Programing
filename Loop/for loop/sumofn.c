#include<stdio.h>
int main()
{
    int n=0,a,i;
    printf("Enter a number:\n");
    scanf("%d",&a);
    {  for(i=1; i<=a; i++)
       n=n+i;
       printf("Addition is: %d", n);
    }
      return 0;
}