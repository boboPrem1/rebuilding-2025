#include <cs50.h>
#include <stdio.h>

int main(void)
{
    string answer = get_string("What's your name? ");
    // printf("Hello, answer\n"); This line will not print the contain of the variable because we made a mistake
    printf("Hello, %s\n", answer);
}
