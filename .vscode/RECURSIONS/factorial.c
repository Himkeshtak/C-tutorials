#include<stdio.h>

int fac(int num,int facto)
{   
    if(num>1)
    {
        facto*=num*(num-1);
        num=num-2;
        return fac(num,facto);//the most imporatant part of code 
        //returning the value was necessary as if we try to recursively call the function 
        //here you will wrong answer bcoz num and facto ARE LOCAL VARIABLES and therefore 
        //can not hold the updated value when called thats why return those value to stay
        //them updated
    }
    return facto;
}

int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
   // fac(num,1);
    printf("The factorial of the number is: %d", fac(num,1));
    //printf("");
    return 0;
}