#include <stdio.h>
int main()
{
    int a= 69;
    int *var = &a;
    printf("the address of the a is % x \n",var);
    printf("the value of the a is % d \n",a);
    printf("the address of the var is % x \n",&var);
    printf("the address of the a is % x \n",&a);
   
return 0;

}