#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

int main(int argc, char *argv[])
{
    srand(time(NULL));
    int ran1 = rand() % 101;
    int ran2 = rand() % 101;
    
    if(argv[1] == NULL)
    {
        printf("Invalid operation\nUsage: ./drill [topic]\nAvaliable topics: sum, sub\n");
        return 1;
    };

    if (strcmp(argv[1], "sum") == 0) //SUM
    {
        printf("You received %d and %d\nThe SUM result should be: ", ran1, ran2);
        int result;
        scanf("%d", &result);
        if(result == ran1 + ran2)
        {
            printf("Your answer is correct! Congratulations\n");
            return 0;
        } else
        {
            printf("Your answer is wrong, right answer is %d\n", ran1 + ran2);
            return 2;
        };

    } else if(strcmp(argv[1], "sub") == 0) //SUB
    {
        printf("You received %d and %d\nThe SUBTRACTION result should be: ", ran1, ran2);
        int result;
        scanf("%d", &result);
        if(result == ran1 - ran2)
        {
            printf("Your answer is correct! Congratulations!\n");
            return 0;
        } else
        {
            printf("Your answer is wrong! Right answer is %d\n", ran1 - ran2);
            return 2;
        };
    } else // INVALID TOPIC
    {
        printf("Invalid operation\nUsage: ./drill [topic]\nAvaliable topics: sum, sub\n");
        return 1;
    }
}