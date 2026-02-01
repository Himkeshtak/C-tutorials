#include<stdio.h>

typedef struct{
    int x;
    int y;
   
}distance;
int main()
{
    int a,b;
    scanf("%d",distance[1].x);
    scanf("%d",distance[1].y);
    scanf("%d",distance[2].x);
    scanf("%d",distance[2].y);
    a=distance[1].x-distance[2].x;
    b=distance[1].y-distance[2].y;
    printf("%d,%d",a,b);
    
}