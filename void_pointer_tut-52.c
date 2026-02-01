#include <stdio.h>

int main()
{
    int a=4;
    float b=8.3125;
    char s ='s';
    void *ptr;
    ptr = &a;
    //ptr = &b;
   // ptr = &s;
    printf ("The value of the a is  %d\n",*((int*)ptr));
     ptr = &b;
    printf ("The value of the b is  %f\n",*((float*)ptr));
     ptr = &s;
    printf ("The value of the c is  %c\n",*((char*)ptr));

return 0;

}