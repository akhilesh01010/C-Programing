#include<stdio.h>
int main()
{
    int math,sc,ssc,hind,eng,total;
    float per;
    printf("enter math no\n");
    scanf("%d", &math);

    printf("enter scieence no\n");
    scanf("%d",&sc);
    
    printf("enter social science no\n");
    scanf("%d", &ssc);

    printf("enter hindi no\n");
    scanf("%d", &hind);
    printf("enter english no\n");
    scanf("%d", &eng);

    total = math+sc+ssc+hind+eng;
    per = total/5.0;
    printf("\ntotal marks is %d\n", total);
    printf("Percentage is %f\n", per);
    if (per>=33.0)
       {
        if(per<45.0)
          { printf("THIRD DIVISION(Pass)\n");}      
        if(per<60.0)
           {printf("SECOND DIVISION (Pass)\n");}
        if(per>=60.0)
            {printf("FIRST DIVISION (Pass)\n");}
       }
    else
      {  printf("sorry beta ur'e FAIL\n");}
    return 0;
}