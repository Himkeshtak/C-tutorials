#include<stdio.h>

int main()
{   int len=100;
    int magic=0,n=0,num[len],i=0,x=0,m=0;
     scanf("%d",&magic);
     scanf("%d",&n);
     //m=n-1;
     while(i<n)
     { 
        scanf("%d",&num[i]);
        i++;
     }   
     for(int i=0;i<n;i++)
     {
        if(num[i]%magic==0)
        {
            x++;
        }
     }
     if(x==0)
     {printf("Oops!No magic here");}
     else
     {printf("Magic found: %d numbers",x);}
     return 0;
}