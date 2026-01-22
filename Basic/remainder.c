#include<stdio.h>
int main()
{
    int m,n,a;
    printf("enter a num\n");
    scanf("%d",&n);
    printf("enter divider\n");
    scanf("%d", &m);
    a=n%m;
    printf("Remainder of %d is : %d\n", n,a);
    return 0;
}