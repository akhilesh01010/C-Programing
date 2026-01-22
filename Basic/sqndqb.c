#include<stdio.h>
int main()
{
    int n,s,c;
    printf("Enter a number:\n");
    scanf("%d", &n);
    s= n*n;
    c= n*n*n;
    printf("\nSquare of %d is: %d",n,s);
    printf("\nCube of %d is: %d",n,c);
    return 0;
}