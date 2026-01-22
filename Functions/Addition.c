#include<stdio.h>
#include<conio.h>

void sum(int a, int b)
    {
        return a+b;
    }
int main(){
    int a,b;
    printf("Enter two numbers: \n");
    scanf("%d%d",&a,&b);
    sum(a,b);
    printf("Addition is: %d",sum);
    getch();
}