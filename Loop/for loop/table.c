#include<stdio.h>
int main()
{
    int i,n;
    printf("Enter a number which table you want to print\n");
    scanf("%d", &n);
    printf("\nTable of %d is...\n", n);
    for(i=1; i<=10; i++)
        {
            printf("%d * %d = %d\n", n , i ,n*i);
        }
    return 0;

}