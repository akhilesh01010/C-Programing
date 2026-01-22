#include<stdio.h>
#include<conio.h>
int main()
{
    float a,b,add,sub,mul,div,mod;
    printf("Enter first number\n");
    scanf("%f", &a);
    printf("Enter second number\n");
    scanf("%f",&b);
    add=a+b;
    sub=a-b;
    mul=a*b;
    div=a/b;
    
    printf("%f+%f = %f\n",a,b, add);
    printf("%f-%f = %f\n",a,b, sub);
    printf("%f*%f = %f\n",a,b,mul);
    printf("%f/%f = %f\n",a,b, div);
    //printf("%f% % %f = %f\n",a,b, mod);
    getch();

}