//#include<stdio.h>
//
//int main()
//{   int targ=0,curr=1,arr[11][11];
//    scanf("%d",&targ);
//    for(int i=0;i<;i++)
//    {
//        for(int j=0;j<=i+1;j++)
//        {   
//            arr[i][j]=curr;
//            curr++;
//        }
//        for(int j=i+1;j>=;j++)
//        {   
//            arr[i][j]=curr;
//            curr++
//        }
//    }
//}
#include <stdio.h>

int main() {
    int y, x;
    scanf("%d %d", &y, &x);
    
    int diag = x + y - 1;
    int base = (diag - 1) * diag / 2;
    int num;

    if (diag % 2 == 0)
        num = base + y;
    else
        num = base + x;

    printf("%d\n", num);
    return 0;
}
