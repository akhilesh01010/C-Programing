#include<stdio.h>
#include<conio.h>
int main()
{
    char a;
    printf("Enter a letter(a-z): ");
    scanf("%c", &a);
    if(a=='a' || a=='e' || a=='i' || a=='o' || a=='u' || a=='A' || a=='E' || a=='I' || a=='O' || a=='U')
         printf("'%c' is a vowel\n", a);
    else
        printf("'%c' is a consonant\n", a);
    getch();
}