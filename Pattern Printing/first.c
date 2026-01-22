#include<stdio.h>
#include<conio.h>
int main(){
    int line,i,j;
    printf("Enter no of lines wanna print\n");
    scanf("%d",&line);
    for(i=1; i<=line; i++)
     {
        for(j=1; j<=i; j++)
           { printf("* ",j);}
       printf("\n");
     }
    getch();
}