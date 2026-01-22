#include<stdio.h>
#include<conio.h>
int main()
/*{
    int n,i;
    printf("enter a number\n");
    scanf("%d", &n);
    for(i=2; i<=n-1; i++)
        {if(n%i==0)
            { printf("%d is composite no\n",n);
              break;
            }
         else
            { printf("%d is prime no\n",n);
              break;
            }
        }
    getch();
}
*/
{
   int n,i;
   int a=0;
   printf("Enter a number\n");
   scanf("%d",&n);
   for (i=2; i<=(n-1); i++)
       {
        if(n%i==0){
           a=1;
           break;}
       }
   if(n==1)
       printf("%d is not Prime nor composite\n",n);
    else if(a==0 || n==2)
          printf("%d is prime no\n",n);
          else
             printf("%d is a composite no\n",n);
    getch();

}