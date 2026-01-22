#include<stdio.h>
int main()
{
    float c,f;
    printf("Enter tempreature(in degree celcius)\n");
    scanf("%f",&c);
    f = (c*9/5)+32;
    printf("Fahrenheit is: %f",f);
    return 0;
}