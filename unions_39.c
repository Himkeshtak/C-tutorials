#include <stdio.h>
#include <string.h>
union student
{
    int marks ;
    int id ;
    char fav_char;
    char name [34];
    } sumedha;

    int main()
    {
        union student sumedha ;
        sumedha.marks= 18;
        sumedha.id =28;
        sumedha.fav_char='h';
        strcpy( sumedha.name,"my love");
        printf("the name of sumedha in my heart is %s\n",sumedha.name);
        printf("the marks of sumedha in my heart is %d \n", sumedha.marks);
        printf("the id of sumedha in my heart is %d\n", sumedha.id);
        printf("the fav_char of sumedha in my heart is %c\n",sumedha.fav_char);

        return 0;

    }