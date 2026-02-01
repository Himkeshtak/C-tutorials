#include<stdio.h>
int b=34;
int func1(int b)
//int func1(int b1)

{
    static int myvar=0; 
    printf("The value of myvar is %d\n",myvar);
    myvar++;
    // return b+myvar;  this has same result as of below step
    //return  b1 + myvar;  same output comes if done with int func1(int b1)
    return b+myvar;


}

int main()
{
    //int b=344 ;
    int val=func1(b);
    val=func1(b);
    //int exp = func1(b);
   //val = func1(b);
    printf (" the experimental value is %d \n", val);
   // int* ptr= &val;
    return 0 ;
}
