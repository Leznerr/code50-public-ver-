#include <stdio.h>
#include <cs50.h>

 void print_row(int spaces, int bricks);

int main(void)
{
    //prompt user by a positive integer
    int n;
    do
    {
     n = get_int("Size: ");
    }
    while (n < 1);

    // Print a pyramid of height
    for (int i = 0; i < n; i++)
    {
        print_row( n - 1, i);
        printf("  ");
        print_row(i,i);
        printf("\n");


    }

}

 void print_row(int spaces, int bricks)
    {


        //print spaces
        for (int i = 0; i < spaces; i++)
        {
            printf(" ");
        }

        //print rows of blocks
        for (int i = 0; i < bricks; i++)
        {

            printf("#");
        }

    }
