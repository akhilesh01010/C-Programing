#include<stdio.h>
#include<conio.h>
int main()
{
    int n,x,s;
    float d;
    printf("Enter Purchase amount\n");
    scanf("%d", &n);
    if(n>=1000)     
    {    printf("how many discount will apply?\n");
         scanf("%f", &d);
         s= (d/100)*n;
         x= n-s;
         printf("\nDISCOUNT AMOUNT IS : %d/-", s);
         printf("\nTOTAL PRICE IS : %d/-", x);
     }
     else
        printf("\nDISCOUNT ISN'T APPLICABLE(amount is less than 1000/-)");
        getch();
}