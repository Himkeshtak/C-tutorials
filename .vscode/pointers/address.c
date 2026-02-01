#include<Stdio.h>
int main()
{
    int a=0,b=0,c=0,*ptr;
    scanf("%d\n",&a);
    scanf("%d\n",&b);
    ptr = &c;
    c = (a+b);
    printf("%d\n",c);
    //add(*)
    return 0;
}
