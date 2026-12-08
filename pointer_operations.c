
#include <stdio.h>

int main()
{
    int num = 100;
    int *ptr = &num;

    printf("Value of num: %d\n", num);
    printf("Address of num: %p\n", (void *)&num);
    printf("Value stored in pointer: %p\n", (void *)ptr);
    printf("Value using pointer: %d\n", *ptr);

    // Modify value using pointer
    *ptr = 200;

    printf("Modified value: %d\n", num);

    return 0;
}
