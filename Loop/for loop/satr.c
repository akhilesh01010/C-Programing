#include<stdio.h>
int main()
{
   int rows,i,j;
   printf("HOW MANY ROWS DO YOU WANT TO PRINT\n");
   scanf("%d",&rows);
  for (i = 0; i < rows; i++)      //for outer rows 
      {  for (j= 0; j<= i; j++)  //for inner colms
          { printf("* ");}
        printf("\n");
      }
    return 0;
}