#include<stdio.h>
#include<conio.h>
int main()
/*{
    int n,i;
    printf("enter no. of terms wanna print\n");
    scanf("%d",&n);
    int a=1;
    for(i=1; i<=n; i++)
         {
            printf("%d ", a);
            a= a*2;
         }
    getch();
        }*/
{
    int n,i,a;
    printf("Enter a number where to start\n");
    scanf("%d", &a);
    printf("Enter no. of terms u wanna print\n");
    scanf("%d", &n);
    for(i=1; i<=n; i++)
     {  
        printf("%d ", a);
        a=a*2;
     }
    getch();
}
       
