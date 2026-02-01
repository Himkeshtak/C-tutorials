#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include <time.h>

int random(int n=2)
{
    srand(time(NULL));
    return rand()%2;
}

void varassign()
{
if(rand()%2 == 0)
    {
        return rand()%2 == Stone ;
    }
if(rand()%2 == 1)
    {
        return rand()%2 == Paper ;
    }
else
    {
        return rand()%2 == Scissor ;
    }

    return 0;
}

 



int main()
{  char user [40];
   char in0 [34];
   char in1 [34];
   char in2 [34];
    printf("Welcome to the game of stone , paper ,Scissors\n");
    printf("Hey!,i am Himkesh tak . I will be your opponent for this game,tell me your name \n");
    scanf("%s",&user[]);
    printf("Before starting the game lets go through some rules\n");
    printf("1.There will be three rounds in the match\n");
    printf("2.Who wins maximum rounds will win\n");
   // printf("\n");
    printf("Ok %s, let's start the game \n",);
    
    printf("ROUND-1\n");
    printf("Enter any stone, paper or scissor\n");
    scanf("%s", &in0[]);
    printf("your is %s , mine is %s",in0, random(2));
    
    printf("ROUND-2\n");
    printf("Enter any stone, paper or scissor\n");
    scanf("%s", &in1[]);
    printf("your is %s , mine is %s",in1, random(2));

    printf("ROUND-3\n");
    printf("Enter any stone, paper or scissor\n");
    scanf("%s", &in2[]);
    printf("your is %s , mine is %s",in2, random(2));
    //printf(" ")




    return 0;

}