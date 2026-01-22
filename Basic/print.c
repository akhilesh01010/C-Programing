#include<stdio.h>
#include<conio.h>
int main()
{
  int n;
  printf("Enter a number: ",&n);
  scanf("%d",&n);
  for(int i=n; i>=1; i--)
  {
    for(int j=1; j<=i; j++)
    {
      printf("* ");
    }
    printf(" ----> kaun hai be tu");
    printf("\n");
  }
  printf("<---Htt bsdk--->\n");
  for(int i=1; i<=n; i++)
  {
    for(int j=1; j<=i; j++)
    {
      printf("* ");
    }
    printf(" ----> maa chuda na apni");
    printf("\n");
  }
  getch();
}