#include<stdio.h>
#include<conio.h>
int main()
{
    int n,x,y,z;
    printf("Enter a number\n");
    scanf("%d", &n);
    x=n;
    y=--x;
    z=x--;
    printf("\n %d %d %d",x,y,z);
    getch();
}
/*ispe sochna hai ki is oprator ka use krke
 sequencial no kaise banayenge jaise 4 daale to
 233 aa gya aise hi 899 kaise banega and many more*/ 
