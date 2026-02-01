#include <stdio.h>
int main() {
int n;
printf("Enter the number of layers for Mr. Gupta's laddoo mountain:\n");
scanf("%d",&n);
if (n <= 0) {
printf("Invalid input. Number of layers must be positive.\n");
return 1;
}
int a = 0, b = 1, sum = 0;
for (int i = 1; i <= n; i++) 
{ if(i==1){sum=1;}
  else 
  { a=(i-2);
    b=(i-1);
    sum=a+b;
  }

}
printf("Total number of laddoos needed: %d\n", sum);
return 0; }