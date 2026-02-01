#include <stdio.h>
int main ()
{
    int a =34;
   // int * ptr = &NULL;
    int * ptr = &a;
    if(ptr!=NULL)
    {
      printf("The value of the a is %d\n",ptr);

    }
   else
    {
        printf("the pointer is derefrenced is null pointer");

    }

    return 0;
}