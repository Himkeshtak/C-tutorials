#include <stdio.h>

int main()
{   int i=0;
    int n=0,m=0,num[10],a=0,b=0;
    scanf("%d",&n);
    int orig=n;
    int digit=1;
    for(int i=0;i<10;i++)
    {
        num[i]=n%10;
        n=n/10;
        if(n>0)
       { digit++;}
    }
    for(int i=0;i<digit;i++)
    {
        m+=num[i];
    }
    if(m%2==0)
    {
        printf("%d\n",orig);
    }
    else
    {
        for(int j=0;j<digit;j++)
        {
          num[digit-j]=num[j];
        }
       for(int i=0;i<digit;i++)
        {   
            printf("%d\n",num[i]);
        
        } 
    }
    for(int i=0;i<digit;i++)
    {
       if(num[i]%3==0)
       {
        a++;
       }
    }
    printf("%d %d\n",a,digit-a);
    for(int i=0;i<digit;i++)
    {
       if(num[i]%2==0)
       {
        b+=num[i]*num[i];
       }
    }
     printf("%d\n",b);

    return 0;
}