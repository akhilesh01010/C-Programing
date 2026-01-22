#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    printf("Enter a number\n");
    scanf("%d", &n);
    int x=n;
    int i=0;
    do{
        n=n-2;
        i++;
        if(n==1 || n==0)
        break;
    }while(n==1 || n==0);

    if(n==1)
       printf("%d is Odd number",x);
    else
       printf("%d is Even number.",x);
    getch();
}