#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int height;

    // User's input for the height of the Pyramid
    do
    {
        height = get_int("Height: ");
    }

    // Must be ranged from 1-8
    while (height < 1 || height > 8);

    // Print the Pyramid
    for (int i = 1; i <= height; i++)
    {
        // Prints leading spaces
        for (int j = 0; j < height - i; j++)
        {
            printf(" ");
        }

        // Print left hashes
        for (int j = 0; j < i; j++)
        {
            printf("#");
        }

        // Prints the gap
        printf("  ");

        // Prints right hashes
        for (int j = 0; j < i; j++)
        {
            printf("#");
        }

        printf("\n");
    }
}
