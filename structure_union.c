
#include <stdio.h>

struct Student
{
    int id;
    float marks;
};

union Data
{
    int id;
    float marks;
};

int main()
{
    struct Student s = {101, 85.5};

    printf("Structure:\n");
    printf("ID: %d\n", s.id);
    printf("Marks: %.2f\n", s.marks);
    printf("Structure size: %zu bytes\n", sizeof(s));

    union Data d;

    d.id = 101;
    printf("\nUnion:\n");
    printf("ID: %d\n", d.id);

    d.marks = 85.5;
    printf("Marks: %.2f\n", d.marks);
    printf("Union size: %zu bytes\n", sizeof(d));

    return 0;
}
