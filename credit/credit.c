#include <cs50.h>
#include <stdio.h>

bool is_valid(long number);
void print_card_type(long number);

int main(void)
{
    long number = get_long("Number: ");

    if (is_valid(number))
    {
        print_card_type(number);
    }
    else
    {
        printf("INVALID\n");
    }
}

bool is_valid(long number)
{
    int sum = 0;
    bool multiply = false;

    while (number > 0)
    {
        int digit = number % 10;

        if (multiply)
        {
            digit *= 2;
            if (digit > 9)
            {
                digit = (digit % 10) + (digit / 10);
            }
        }
        sum += digit;
        multiply = !multiply;
        number /= 10;
    }
    return (sum % 10) == 0;
}

void print_card_type(long number)
{
    int length = 0;
    long start_digits = number;

    while (start_digits > 0)
    {
        start_digits /= 10;
        length++;
    }

    start_digits = number;
    while (start_digits >= 100)
    {
        start_digits /= 10;
    }

    if ((start_digits == 34 || start_digits == 37) && length == 15)
    {
        printf("AMEX\n");
    }

    else if ((start_digits >= 51 && start_digits <= 55) && length == 16)
    {
        printf("MASTERCARD\n");
    }

    else if ((start_digits / 10 == 4) && (length == 13 || length == 16))
    {
        printf("VISA\n");
    }

    else
    {
        printf("INVALID\n");
    }
}
