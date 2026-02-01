#include <stdio.h>

int sum(int a,int b)
{
    return a+b ;
}

int main ()
{
  printf("the value of sum of 5 and 1 is %d",sum(5,1));
  int (*funcptr)(int,int);//declaring a funtion pointer
  funcptr = &sum;//creating a function pointer
  int d = (*funcptr)(12,113);//dereferencing a funtion pointer
  printf("the value of the d is %d",d);
  return 0;
}
