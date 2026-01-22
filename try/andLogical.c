//and logical operator
#include<stdio.h>
#include<conio.h>
int main()
{
    int n;
    printf("enter a num\n");
    scanf("%d", &n);
    if(n%5==0 && n%3==0)
    {  printf("%d is divisible by 5 and 3", n);}
    else 
      {   printf("%d is not divisible by 5 and 3", n);}
    getch();
}



