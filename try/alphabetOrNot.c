#include<stdio.h>
#include<conio.h>
int main()
{
    char a;
    printf("Enter a character \n");
    scanf("%c", &a);
   if((a>='a' && a<='z') || (a>='A' && a<='Z'))
        printf("%c is an Alphabet", a);
    else
        printf("%c isn't an alphabet", a);
    getch();
}