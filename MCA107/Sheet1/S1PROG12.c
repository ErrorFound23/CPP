#include <stdio.h>

// call by valuer
void callByValue(int a, int b)
{
    printf("\n\nInside Call By Value Function.\n");
    b = a + b;
    a = b - a;
    b = b - a;
    printf("\nValue of A: %d", a);
    printf("\nValue of B: %d", b);
}

// call by reference
void callByReference(int *a, int *b)
{
    printf("\n\nInside Call By Reference Function.\n");
    *b = *a + *b;
    *a = *b - *a;
    *b = *b - *a;
    printf("\nValue of A: %d", *a);
    printf("\nValue of B: %d", *b);
}

int main()
{
    int a = 5, b = 10;
    printf("Before Call By Value & Reference Function Execute.\n");
    printf("\nValue of A: %d", a);
    printf("\nValue of B: %d", b);

    callByValue(a, b);
    printf("\n\nAfter Call By Value Function.\n");
    printf("\nValue of A: %d", a);
    printf("\nValue of B: %d", b);

    callByReference(&a, &b);
    printf("\n\nAfter Call By Value Function.\n");
    printf("\nValue of A: %d", a);
    printf("\nValue of B: %d", b);
    return 0;
}