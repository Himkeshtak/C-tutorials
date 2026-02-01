#include<stdio.h>
#include"calcu.h"

int main()
{  
    int oper,a,b,e;
    float c,d;
    printf("Enter the respective number of operation you want to perform\n ");
    printf("1.Add\n2.Subtract\n3.divide\n4.multiply\n5.Area of circle\n6.Area of the rectangle\n7.Perimeter of rectangle/square\n8.Perimeter of circle\n9.Area of traingle\n10.volume of cuboid/cube\n");
    scanf("%d",&oper);
    if(oper==1)
    {
        printf("Enter the two numbers\n");
        scanf("%d %d",&a,&b);
        printf("Answer is: %d",add(a,b));
    }
    else if(oper==2)
    {
        printf("Enter the two numbers\n");
        scanf("%d %d",&a,&b);
        printf("Answer is: %d",subtract(a,b));
    }
    else if(oper==3)
    {
        printf("Enter the two numbers\n");
        scanf("%f %f",&c,&d);
        printf("Answer is: %f",divide(c,d));
    }
    if(oper==4)
    {
        printf("Enter the two numbers\n");
        scanf("%d %d",&a,&b);
        printf("Answer is: %d",multiply(a,b));
    }
    if(oper==5)
    {
        printf("Enter the radius\n");
        scanf("%f",&c);
        printf("Answer is: %f",areac(c));
    }
    if(oper==6)
    {
        printf("Enter the two numbers\n");
        scanf("%d %d",&a,&b);
        printf("Answer is: %d",arear(a,b));
    }
    if(oper==7)
    {
        printf("Enter the two numbers\n");
        scanf("%d %d",&a,&b);
        printf("Answer is: %d",perir(a,b));
    }
    if(oper==8)
    {
        printf("Enter the radius\n");
        scanf("%f",&c);
        printf("Answer is: %f",peric(c));
    }
    if(oper==9)
    {
        printf("Enter the height and the base\n");
        scanf("%f %f",&c,&d);
        printf("Answer is: %d",areat(c,d));
    }
    if(oper==10)
    {
        printf("Enter the two numbers\n");
        scanf("%d %d %d",&a,&b,&e);
        printf("Answer is: %d",volc(a,b,e));
    }
 return 0;   
}
