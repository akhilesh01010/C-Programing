#include<stdio.h>
#include<conio.h>
int main()
{
      int n,a,d,an,i;
    printf("Enter number of term u wanna print \n");
    scanf("%d", &n);
    printf("Enter c d\n");
    scanf("%d", &d);
    printf("Enter first num\n");
    scanf("%d", &a);
    an = a+(n-1)*d ;
   
    for(i=a; i<=an; i++)
        {printf("%d ", i);
         i= i+(d-1);
        }  
    getch();

}


/* 2 4 6 8 10 12 14 16 1 8 20 22 24 26 28 30 32 34 36 38 40
a = 2 
d= 2
  */


