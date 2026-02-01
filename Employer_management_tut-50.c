# include <stdio.h>
# include <stdlib.h>
# include <string.h>

int main()
{
    int chars,i =0;
    char a,b;
    char *pitty;
    while ( i<3)
    {
        printf(" Employee no. %d: please enter the  number of character in your id \n",i+1);
        scanf("%d",&chars);
        getchar();
        printf("Enter the value of the a\n");
        scanf ("%c",&a);
        getchar();
        printf("Enter the value of the b\n");
        scanf ("%c",&b);
        getchar();
        pitty=(char*)malloc((chars+1)*sizeof(char));
        printf("Enter the your id\n");
        scanf("%s",&pitty);
        printf("your id is %s\n",pitty);
        free(pitty);
        i=i+1;
    }
    return 0;
}
