//greatest of four no.
#include<stdio.h>
#include<conio.h>
int main()
{
    int n1,n2,n3,n4;
    printf("Enter a number\n");
    scanf("%d%d%d%d", &n1,&n2,&n3,&n4);
    if(n1>n2 && n1>n3 && n1>n4)
            printf("%d is greater ", n1); 
    if(n2>n3 && n2>n1 && n2>n4)
            printf("%d is greater \n", n2);
    if(n3>n1 && n3>n2 && n3>n4)
            printf("%d is greater \n", n3);
         else
            printf("%d is greater\n", n4);
    getch();
}