#include<stdio.h>
int main()
{
  /*  int a,b,c;
    printf("Enter two numbers\n");
    scanf("%d%d", &a,&b);
    printf("\nHere,\nA is: %d",a);
    printf("\nAnd\nB is: %d",b);
    c=a;
    a=b;
    b=c;
    printf("\n\nSwap of both numbers are\n");
    printf("A is: %d",a);
    printf("\nB is: %d", b);
    return 0;
  */
    int a,b;
    printf("Enter first num (A)\n");
    scanf("%d", &a);
    printf("Enter second num (A)\n");
    scanf("%d", &b);
    a= (a+b)-(b=a);
    printf("Reverse is \n(A) = %d\n(B) = %d",a,b);
    getch();

}