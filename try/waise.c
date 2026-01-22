#include<stdio.h>
#include<conio.h>
void space(){
    char ch= (char)32;
    printf("%c",ch);
    return;
  
}
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        printf("%d",i);        
        space();
    }
    getch();
}