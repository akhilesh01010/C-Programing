#include<stdio.h>
#include<conio.h>
int main()
{
    int n,a,d;
    printf("Enter a number\n");
    scanf("%d",&n);
    /*printf("Where to start(first term)\n");
    scanf("%d",&a);
    printf("Common diffrence\n");
    scanf("%d",&d);
    int an=a+(n-1)*d;
    for(int i=a; i<=an; i=i+d)
    {
        for(int j=a; j<=i; j=j+d)
        {printf("%d ",j);}
        printf("\n");
    }*/
    //By using extra variable for 
    //Odd numbers
    for(int i=1; i<=n; i++)
    {
       int a=1;
       for(int j=1; j<=i; j++)
       {printf("%d ",a);
       a=a+2;
       }
       printf("\n");
       
    }
    
   getch();
}