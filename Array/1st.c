#include<stdio.h>
#include<conio.h>
int main(){
    int n;
    printf("Enter a number \n");
    scanf("%d", &n);
    int arr[10] = {10, 20, 30, 40, 50};
    for (int i=0; i<n; i++){
        printf("%d : %d \n",i,arr[i]);
    } 
    printf("%d",arr[n]);
    getch();
}