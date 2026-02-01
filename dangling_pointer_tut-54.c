#include <stdio.h>
#include <stdlib.h>

int *danglingfunc()
{
    int a= 10;
    int b= 25;
    int sum;
    sum = a+b;
    return sum;

}
 
int main()
{
    //case-1 de alocation of memory block
    int *ptr = (int*)malloc( 7*sizeof(int) );
    ptr[0]=35;
    ptr[1]=45;
    ptr[2]=356;
    ptr[3]=22;
    ptr[4]=44;

    free (ptr);//ptr is dangling pointer now

    //case-2 function returning local address
     
     int *dingdong= danglingfunc() // dangptr is now a dangling pointer
    // case-3 if variable goes out of scope
     int *dangptr
     {
        int a;
        dangptr=&a;
     }

    return=0;

}