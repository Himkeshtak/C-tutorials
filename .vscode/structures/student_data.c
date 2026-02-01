#include<stdio.h>
#include<string.h>
#define max_size 1000

typedef struct 
{
    int roll_no;
    int marks;
    float cgpa;
    char name[30];
    char grade;
}list;

int main()
{   
    list student[max_size];
    int i=0,n=0;
    printf("enter the no.of students enrolled\n");
    scanf("%d",&n);
    printf("enter the student data in order :\nRoll no.\nMarks\nCGPA\nName\nGrade\n");
    while(i<n)
    {
        scanf("%d\n%d\n%f\n %s\n %c\n",&student[i].roll_no , &student[i].marks , &student[i].cgpa , &student[i].name , &student[i].grade);
        printf("next aadmi ka data likho\n");
        i++;
    }
    while(i<n)
    {
        printf("Data of student %d is:\n%d\n%d\n%f\n %s\n %c\n",i,student[i].roll_no,student[i].marks,student[i].cgpa,student[i].name,student[i].grade);
        i++;
    }
    return 0;
}