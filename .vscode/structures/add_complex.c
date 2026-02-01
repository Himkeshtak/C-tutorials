#include<stdio.h>
#include<string.h>
#define MAX_NAME 40
typedef struct{
    char name[MAX_NAME+1];
    char rollno[10];
    int classtest;
    int midterm;
    int final;
    char grade;
} srec;

int main()
{
    //srec s1={"shiv","B24MT1032",9,34,30,'a'};
    //srec s2={"vikas","B24CI1056",2,10,20,'a'};
    //srec s3={"Himkesh","B24CY1009",4,18,35,'a'};
    srec s1={};
    scanf("%s",&s1);
    scanf("%s",&s1);
    scanf("%d",&s1);
    scanf("%d",&s1);
    scanf("%d",&s1);
    scanf("%c",&s1);
    printf("%s %s %d %d %d %c",s1);
    //printf("%")

}