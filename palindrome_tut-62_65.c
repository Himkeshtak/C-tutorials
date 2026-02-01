#include <stdio.h>

int main()
{   int n ,i=0,j=0;
    //int *d=num [n];

   // printf("Here number must have digits less than 14 \n");
    printf("please enter the number of digit in your given number\n");
    scanf("%d",&n);
    int num [n];
    printf("please enter the number you want to check digit by digit\n");
     for (int i=0;i<n ;i++)
     {scanf("%d",&num[i]); }

    for (int i=0 ; i<n ;i++)
    {
       i=num[i]; 
    }
    for (int j=0 ;j<n ;j++)
    {
       j=num[n-j]; 
    }
    

    if (num[i] != num[n - i - 1])
    {
        printf("the number is not a palindrome\n");
        //return 0;
    }
    else
    {
        printf("the number is a palindrome");
        //3return 0;
    }


    return 0;
}

