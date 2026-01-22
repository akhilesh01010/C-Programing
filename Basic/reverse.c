#include<stdio.h>
int main()
{
    int n,a,b,c,d,s;
    printf("Enter a four digit number\n");
    scanf("%d", &n);
    a= n/1000;        
    n= n%1000;
    b= n/100;
    n= n%100;
    c= n/10;
    n= n%10;
    d= n;
    s =((d*1000)+(c*100)+(b*10)+(a*1));
    printf("\nReverse of is: %d",s);
    printf("\nSum of all digit: %d", a+b+c+d);
    return 0;
}