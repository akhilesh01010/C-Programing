#include<stdio.h>
int main()
{
    int n,i,j;
    printf("enter no. of rows you wanna print\n");
    scanf("%d", &n);
    for(i=n; i>0; i--)
    { for(j=i; j>0; i--)
          {printf("* ");}
           printf("\n"); }                                           
    return 0;
}