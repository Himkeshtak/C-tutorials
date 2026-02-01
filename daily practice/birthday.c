#include <stdio.h>
 #define len 100            
 //#define bnum[100];

int main()
{
  int n=0,m=0,i=0,anum[len];
  //n is number member invited by the A-boy
  //m is number member invited by the B-boy
  //anum is a single array in which id of both A and B invited members is written
  scanf("%d",&n);
  while(i<n)
  { 
    scanf("%d ",&anum[i]);
    i++;      
  }
  scanf("%d",&m);
  for(int i=n;i<m+n;i++)
  { 
    scanf("%d ",&anum[i]);      
  }
  
  //bubble sorting

  for(int i=0;i<n+m;i++)
  {
    for(int j=0;j<(n+m)-1;j++)
    {
      if(anum[j]>anum[j+1])
      {
        int temp=0;
        temp=anum[j];
        anum[j]=anum[j+1];
        anum[j+1]=temp;
      }
    }
  }

  //deletion of block
  for(int i=0;i<n+m;i++)
  {
    for(int j=i+1;j<n+m;j++)
    {
      if(anum[i]==anum[j])
      {
        for(int k=j;k<(n+m)-1;k++)
        {
           anum[k]=anum[k+1];
        }
        j--;
        n--;
      }
    }
  }

for(int i=0;i<n+m;i++)
{
  printf("%d ",anum[i]);
}
return 0;

}