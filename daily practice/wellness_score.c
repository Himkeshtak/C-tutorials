#include <stdio.h>

int main()
{   int es=0,ws=0,sc=0,x=0,dp,sh,b=0,c=0;
    float wc;
    scanf("%d %f %d",&dp,&wc,&sh);
    do
    {
        if(dp<15)
        {
            es=-15;
            break;
        }
        else if(dp>=20)
        {   
            es=100;   
        }
       // while()
         while(dp > 20)
         {  
          es += 20;
          dp -= 10;
         }

           // es+20;
           // dp-10;
    }while(dp>20 && ((dp-20)/10)>=1);
      
 
    if(wc>=1.5 && wc<=2.5){
        ws=150;
    }
    else{   
        ws=-10;    
    }

    if(sh==7)
    {
        sc=200;
    }
    else if(sh<6)
    {
        sc=-15;
    }
    else
    {
      sc=-10;
    }
    x=es+ws+sc;

    printf("Exercise score: %d\n",es);
    printf("Water intake score: %d\n",ws);
    printf("sleep score: %d\n",sc);
    printf("Wellness score: %d\n",es+ws+sc);
    for(int i=0;x>0;i++)
    { 
      b+=x%10;
      x=x/10;
    }
    for(int i=0;b>0;i++)
    { 
      c+=b%10;
      b=b/10;
    }
    //while(x>0){
    //    b+=x%10;
    //    x=x/10;
    //}
    //while(b>0){
    //    c+=b%10;
    //    b=b/10;
    //}
    printf("Wellness point: %d",c);

  return 0;
}