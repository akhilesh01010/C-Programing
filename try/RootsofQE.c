
//code is not correct for imaginary part
#include<stdio.h>
#include<math.h>
#include<conio.h>
int main()
{
    double a,b,c,r1,r2,discriminant,rp,ip;
    printf("Enter Quotient(a,b,c) of Q.E.: ax^2+bx+c=0\n");
    scanf("%lf%lf%lf", &a,&b,&c);
    discriminant = sqrt((b*b)-(4*a*c));
    if(discriminant>=0)
    {
      r1= ((-1*b)+discriminant)/(2*a);
      r2= ((-1*b)-discriminant)/(2*a);
      printf("root 1 is: %.2lf\n",r1);
      printf("root 2 is: %.2lf", r2);
    }
    else
    {
      rp=(-b)/(2*a);
     ip= (sqrt(-discriminant))/(2*a);
      printf("root 1 is: %.2lf + i%.2lf \nroot 2 is: %.2lf - i%.2lf",rp, ip, rp, ip);
    }
    getch();
}