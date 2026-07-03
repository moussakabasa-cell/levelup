#include <stdio.h>

#include "../include/input.h"

int get_int_input(void)
{
    int value;

    while (scanf("%d", &value) != 1)
    {
        printf("Invalid input. Enter a number: ");

        while (getchar() != '\n');

    }

    while (getchar() != '\n');

    return value;
}
