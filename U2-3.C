//wap to calculate simple interest
#include<stdio.h>
#include<conio.h>

void main()
{
     float pa,r,y,si;
     clrscr();
     printf("\n enter any principle amount : ");
     scanf("%f" ,&pa);

     printf("\n enter value for rate of interest : ");
     scanf("%f" ,&r);

     printf("\n number of years : ");
     scanf("%f" ,&y);

     si=(pa*r*y)/100;
     printf("************************************");

     printf("\n principle amount %.2f : " ,pa);

     printf("\n rate of interest %.2f : " ,r);

     printf("\n number of years  %.2f : " ,y);

     printf("\n************************************");

     printf("\n simple interest is : %.2f", si);

     printf("\n*************************************");

     getch();
}
