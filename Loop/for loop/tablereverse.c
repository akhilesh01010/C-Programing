#include<stdio.h>
int main()
{
    int num,i;
    printf("WHICH NO. OF REVERSE TABLE DO YOU WANT\n");
    scanf("%d", &num);
    printf("Table of %d is\n", num);
    for (i=10; i>=1; i--)
          {printf("%d x %d = %d\n", num, i,i*num);}
    return 0;
}