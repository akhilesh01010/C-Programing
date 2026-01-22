#include<stdio.h>
int main()
{
    int amt,i,t,r;
    printf("Enter AMOUNT\n");
    scanf("%d", &amt);
    printf("Enter TIME(in month)\n");
    scanf("%d", &t);
    printf("Enter RATE of intrest\n");
    scanf("%d", &r);
    i= (amt*t*r)/100;
    printf("\nIntrest is:\n%d\n", i);
    return 0;
}