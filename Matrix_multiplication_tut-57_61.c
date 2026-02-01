#include <stdio.h>
#include <stdlib.h>

//int main()
//{ 
//    int A = ("a11","a12"),("a21","a22");
//    int B = ("b11","b12"),("b21","b22");
// printf("Welcome to the matrix multiplication calculator!\n");
// printf("Now we will first fill the first matrix , please enter A11"\n);
// scanf("%d",&a11);
// printf("Please enter A12");
// scanf("%d",&a12);
// printf("Please enter A21");
// scanf("%d",&a21);
// printf("Please enter A22");
// scanf("%d",&a22);
// printf("Please enter B11");
// scanf("%d",&b11);
// printf("Please enter B12");
// scanf("%d",&b12);
// printf("Please enter B21");
// scanf("%d",&b21);
// printf("Please enter B22");
// scanf("%d",&b22);
// printf("The MULTIPLICATION of matrix A and B is %d\n",A*B);
//
// return 0;
//}

int main()
{
int p=0,q=0,r=0,s=0;
int aele[p][q] ,bele[r][s] ,res[p][s];
printf ("Enter the number of rows in matrix A\n");
scanf("%d",&p);
printf ("Enter the number of columns in matrix A\n");
scanf("%d",&q);
printf ("Enter the number of rows in matrix B\n");
scanf("%d",&r);

if(q!=r)

{
    printf("This Multiplication is not possible ");
    return 1;
}
printf ("Enter the number of columns in matrix B\n");
scanf("%d",&s);


for (int m=0; m<p;m++)
{  
     for (int n=0 ;n<q;n++)
    {
    printf("please enter the element %d,%d of matrix A\n",m+1,n+1);
    scanf("%d",&aele[m][n]);
    }
}
for (int m=0; m<r ;m++)
{  
     for (int n=0 ;n<s ;n++)
    {
    printf("please enter the element %d,%d of matrix B\n",m+1,n+1);
    scanf("%d",&bele[m][n]);
    }
}

for (int i=0;i<p ;i++)
{
    for(int j=0; j<s; j++)
    {
        res[i][j]=0;
    }
}
for (int i=0; i<p ;i++)
{
    for(int j=0; j<s; j++)
    {
        for(int k=0; k<q; k++)
       { res[i][j]+= aele[i][k]*bele[k][j];}
    }
}

printf ("the multiplication of matrix A and B is:\n");
for (int i = 0; i < p; i++)
   {
        for (int j = 0; j < s; j++)
        {
            printf("%d ", res[i][j]);
        }
        printf("\n");
    }
return 0;
}