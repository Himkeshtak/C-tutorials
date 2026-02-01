#include <stdio.h>
#include <string.h>

void swap(char *x,char *y)
{
    char temp;
    temp= *x;
    *x = *y;
    *y = temp;
}

void generatepermutation(char *str,int left,int right)
{
    if(left == right)//it means all positions in the string are fixed, so we print the current permutation.
    {
        printf("%s\n",str);
    }

    for(int i=left;i<=right;i++)
    {
        swap(&str[left],&str[i]);//swap characters
        generatepermutation(str,left+1,right);
        swap(&str[left],&str[i]);//bactrack(restoting the string)
    }
}
int main()
{
    char str[100];
    scanf("%s",str);
    int len = strlen(str);
    printf("len: %d\n",len);
    printf("All permutations of the string %s is:\n",str);
    generatepermutation(str,0,len-1);
    return 0;
}

//char permu(char str[])
//{
//    for
//}
//
//void printstr()
//{
//    printf("%s",str);
//}
//
//int main()
//{   
//    char str[];
//    scanf("%d",str);
//    len=sizeof(str);
//    for(int i=0;i<len;i++)
//    {
//        printf("%s\n",str[]);
//    }
//    
//
//}