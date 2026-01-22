#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    printf("Enter a number\n");
    scanf("%d",&n);
    /*for(int i=n; i>=1; i--)
    {
        for(int j=1; j<=i; j++)
        {printf("* ");}
        printf("\n");
    }*/
  /* for(int i=1; i<=n; i++)
   {
    for(int j=n+1-i; j>=1; j--)//also  for(int j=1; j<=n+1-i; j++)
    { printf("* ");}
    printf("\n");
   }*/
  //Using extra variables
  int a=n;
  for(int i=1; i<=n; i++)
  {
    for(int j=1; j<=a; j++)
    { printf("* ");}
    printf("\n");
    a--;
  }

    getch();
}