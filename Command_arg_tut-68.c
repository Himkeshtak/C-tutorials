#include<stdio.h>
#include<stdlib.h>

int main(int argc,char *argv[])
{
  printf ("the value of argc is %d\n",argc);
  if (argc>=2)
  {
    printf("THe arguements supplied are:\n");
    for(int i=0; i<argc ;i++)
    {
        printf("%s\t",argv[i]);
    }
  }
  return 0;
}
