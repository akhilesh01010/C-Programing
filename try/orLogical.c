#include<stdio.h>
#include<conio.h>
int main()
{
    int n,a,b;
    printf("enter a num\n");
    scanf("%d", &n);
    printf("Enter two divider\n");
    scanf("%d%d", &a,&b);
    if (n%a==0  || n%b==0)
      {
         if(n%a==0 && n%b==0){
              printf("\n%d is divisible by %d and %d",n,a,b);
         }
          else
          {
          if (n%a==0)
            printf("\n%d is divisible by %d", n,a);
          if (n%b==0)
            printf("\n%d is divisible by %d", n,b);
          } 
      }
    else
      printf("\n%d is not divisible by %d and %d", n,a,b);
getch();
}