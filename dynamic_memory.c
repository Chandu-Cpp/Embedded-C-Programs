
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n = 5;
    int i;

    // Allocate memory using malloc
    int *ptr = (int *)malloc(n * sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    // Initialize allocated memory
    for (i = 0; i < n; i++)
    {
        ptr[i] = (i + 1) * 10;
    }

    printf("Values using malloc:\n");

    for (i = 0; i < n; i++)
    {
        printf("%d ", ptr[i]);
    }

    printf("\n");

    // Release allocated memory
    free(ptr);
    ptr = NULL;

    return 0;
}
