#include <stdio.h>

int main()
{
    int score = 0;
    char ans;

    printf("WELCOME TO MINI QUIZ GAME\n");

    printf("\n1. Capital of India?\n");
    printf("a) Mumbai\nb) Delhi\n");
    scanf(" %c", &ans);
    if(ans == 'b' || ans == 'B')
        score++;

    printf("\n2. Father of C language?\n");
    printf("a) Dennis Ritchie\nb) James Gosling\n");
    scanf(" %c", &ans);
    if(ans == 'a' || ans == 'A')
        score++;

    printf("\nFinal Score: %d / 2\n", score);

    return 0;
}
