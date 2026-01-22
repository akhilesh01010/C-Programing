//1-2+3-4+5-6.....n   print and add also
#include<stdio.h>
#include<conio.h>
int main()
{
    int a,n;
    printf("Enter a number\n");
    scanf("%d", &n);
    printf("Where to start?\n");
    scanf("%d",&a); //try to start with 1 for addition accuracy otherwise printing of terms are okay
    int sum=0;
    for(int i=a; i<n; i++)
     {
         printf("%d",i);
        if(i%2==0)
           { printf("+");
            // sum=sum-i; 
            }
        else
           { printf("-");
            // sum=sum+i; 
            }
     }
    printf("%d",n);
    if(n%2==0)
        sum= -n/2;
    else
        sum= -n/2 + n;
    printf("\nSum of all terms are: %d",sum);
    /*if(n%2==0)
        printf("\nsum of all terms are: %d", sum-n);
    else
        printf("\nsum of all terms are: %d", sum+n);*/
    getch();
}