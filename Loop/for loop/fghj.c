#include<stdio.h>
int main()
{
   int rows,i,j;
   printf("HOW MANY ROWS DO YOU WANT TO PRINT\n");
   scanf("%d",&rows);
  for (i = rows; i >0; i--)      //for outer rows 
      {  for (j= i; j>0; j--)  //for inner colms
          { printf("* ");}
        printf("\n");
      }
    return 0;
}