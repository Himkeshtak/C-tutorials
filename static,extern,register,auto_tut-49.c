#include <stdio.h>

int meralund(int a, int b)
{
      static int var =0;
      var++;
      printf("the value of var is %d",var);
      return var;
}

int main()
{
   register int var=meralund(3, 7);
    var=meralund(3, 7);
    var=meralund(3, 7);
    var=meralund(3, 7);
    var=meralund(3, 7);
    var=meralund(3, 7);
    var=meralund(3, 7);
    var=meralund(3, 7);
    var=meralund(3, 7);
    var=meralund(3, 7);
    

    
    return 0;
}