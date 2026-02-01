#include<stdio.h>
#include<stdlib.h>

int main(int argc,char *argv[])
{
    if(argc!=4)
    {
        printf("Give input in order num1 operator num2: %s\n",argv[0]);
    }
    double num1=strtod(argv[1],NULL);
    double num2=strtod(argv[3],NULL);
    char op=argv[2][0];
    double result;

    switch(op)
    {
        case '+':
        result=num1+num2;
        break;

        case '-':
        result=num1-num2;
        break;

        case '*':
        result=num1*num2;
        break;

        case '/':
        if(num2==0)
        {
            printf("error caused due to the valu of of num2\n");
            return 1;
        }
        else
        {
            result=num1/num2;
            break;
        }
        default:
        printf("operator is unknown to me\n");
        return 1;
    }
    printf("%f",result);
    return 0;
}