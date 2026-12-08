
#include <stdio.h>

int main()
{
    unsigned int num = 10;

    // Set the 2nd bit
    num = num | (1U << 2);
    printf("After setting bit: %u\n", num);

    // Clear the 1st bit
    num = num & ~(1U << 1);
    printf("After clearing bit: %u\n", num);

    // Toggle the 3rd bit
    num = num ^ (1U << 3);
    printf("After toggling bit: %u\n", num);

    // Check the 2nd bit
    if (num & (1U << 2))
    {
        printf("2nd bit is SET\n");
    }
    else
    {
        printf("2nd bit is CLEAR\n");
    }

    return 0;
}
