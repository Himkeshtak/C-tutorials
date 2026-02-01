#include <stdio.h>

int main()
{   
    int len=100;
    int city=0,num[len],i=0,x=0;
    scanf("%d",&city);
    while(i<city)
    {
        scanf("%d",&num[i]);
        i++;
    }

    for(int i=0;i<city;i++)
    {
        for(int j=0;j<city;j++)
        {
            if(num[i]>num[i+1])
            {
                num[i+1]++;
                x++;
            }
            
        }
    }
    printf("%d",x); 
    return 0;   

}
//scanf(%"[^\n])
