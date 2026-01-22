#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int i,a,r,n;
    printf("Enter no of terms wanna print\n");
    scanf("%d", &n);
    printf("first term\n");
    scanf("%d", &a);
    printf("Enter multiplicatable no\n");
    scanf("%d", &r);
    for(i=a; i<=a*(pow(r,n-1)); i=i*r)
         printf("%d ",i);
    getch();
}