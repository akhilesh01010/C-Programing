#include<stdio.h>
#include<conio.h>
int fact(int N)
{
    int A=1;
    for (int i=2;i<=N;i++)
    {
        A=A*i;
    }
    return A;
}
void main()
{
    int n,f;
    printf("enter n");
    scanf("%d",&n);
    f=fact(n);
    printf("%d",f);
    getch();
}