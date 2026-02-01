#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("The name of the file is %s \n", __FILE__ );
    printf("The Time right now is %s \n", __TIME__ );
    printf("Today's date is %s \n",  __DATE__ );
    printf("The LINE number is %d \n", __LINE__ );

    return 0;

}