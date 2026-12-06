#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<stdbool.h>
int main()
{   
    srand(time(NULL));
    int random = rand() % 100 + 1 ;
    printf("Welcome to the number guessing game :- ---------------------\n");
    bool isrunning = true;
    int ans = 0;

    while(isrunning)
    {
        printf("Enter the number ( 1 to 100 ):- ");
        scanf("%d",&ans);

        if ( ans > random )
        {
            printf(" lesser \n");
        }
        else if( ans < random)
        {
            printf(" more \n");

        }
        else if( ans == random)
        {
            printf("your guess is correct !!!!\n");
            isrunning = false;
        }
    }


    return 0;
}