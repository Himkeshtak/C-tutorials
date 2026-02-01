#include<stdio.h>
int main()
{
    int s=4;
    int num[s],a=0,p=0;
    
    for(int i=0; i<4;i++)
    {
     scanf("%d",&num[i]);  
    }
     scanf("%d",&a);  
     scanf("%d",&p); 
     s++; 
    for(int i=0;i<s;i++)
    {  //shifting
      if(i==p)
     { 
        num[p]=a;
     }
      if(i>=p)
     { 
        num[i++]=num[i];
     }

    }
    for(int i=0; i<s;i++)
    {
        printf("%d ",num[i]);
    }
    return 0;    
}    