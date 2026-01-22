//if three points of are given check the collinear
#include<stdio.h>
#include<conio.h>
int main()
{
    float x1,x2,x3,y1,y2,y3,a;
    printf("Enter points(x1,y1,x2,y2,x3,y3) respectively\n");
    scanf("%f%f%f%f%f%f",&x1,&y1,&x2,&y2,&x3,&y3);
    a= (1/2.0)*(x1*(y2-y3) + x2*(y3-y1) + x3*(y1-y2));
    if(a==0)
        printf("Given points are collinear");
    else
        printf("Given points are not collinear\n");
    getch();

} 