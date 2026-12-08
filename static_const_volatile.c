
#include <stdio.h>

void staticExample()
{
    static int count = 0;
    count++;

    printf("Static count: %d\n", count);
}

int main()
{
    // Const variable
    const int MAX_VALUE = 100;
    printf("Const value: %d\n", MAX_VALUE);

    // Static variable
    staticExample();
    staticExample();
    staticExample();

    // Volatile variable
    volatile int flag = 1;
    printf("Volatile flag: %d\n", flag);

    return 0;
}
