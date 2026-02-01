#include <stdio.h>
#include <string.h>
 struct student
 {
    float cgpa;
    char name [80] ;
    char branch [80];
 } ;
 struct student himkesh, shiv, vikas ;
 int main ()
 //struct student himkesh, shiv, vikas ;
{
   // struct student himkesh, shiv, vikas ;
    
    himkesh.cgpa= 8.31 ;
   //himkesh.name= a;
   //himkesh.branch= b ;
    shiv.cgpa= 8.00;
   strcpy( shiv.name ,"tamatar");
   strcpy( shiv.branch , "materials");
   
printf("informal name of shiv sanjoy shome is : %s" , shiv.name);


return 0;

}
  