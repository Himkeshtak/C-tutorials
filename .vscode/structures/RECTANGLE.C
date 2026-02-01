#include <stdio.h>
#include <math.h>

typedef struct{
    float l;
    float b;
}rec;

float genarea(float *a,float *b)
{
    float area = (*a)*(*b);
    return area;
}

int main()
{
    rec arr[100];
    int i=0,n;
    printf("Enter the no of rectangles of area you want to find\n");
    scanf("%d",&n);
    while(i<n)
    {   
        printf("Enter the length of %d rec:\n",i);
        scanf("%f",&arr[i].l);
        printf("Enter the breadth of %d rec:\n",i);
        scanf("%f",&arr[i].b);
        i++;
    }
    i=0;
    while(i<n)
    {
        printf("Area of the %d rectangle is:%.2f\n",i,genarea(&arr[i].l,&arr[i].b));
        i++;
    }
    return 0;
}