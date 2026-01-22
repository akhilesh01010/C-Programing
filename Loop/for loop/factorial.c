#include<stdio.h>
int main()
{
    int mul=1,n,i;
    printf("Enter a number\n");
    scanf("%d",&n);
    {for(i=2; i<=n; i++)
       mul=mul*i;
       printf("factorial is : %d", mul);} 
    return 0;
}