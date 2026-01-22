#include<stdio.h>
int main()
{
    int yr;
         printf("Enter a Year (DDMMYY)\n");
         scanf("%d", &yr);
           
         if(yr%100==0)
             if(yr%400==0)
                printf("%d is a LEAP YEAR", yr);
            else
                printf("%d is not a LEAP YEAR", yr);
        else 
            if(yr%4==0)
               printf("%d is a LEAP YEAR", yr);
            else
               printf("%d is not a LEAP YEAR", yr);
    return 0;
}