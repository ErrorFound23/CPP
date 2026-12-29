#include <stdio.h>

int main()
{
    int num = 23;
    int *ptr;

    ptr = &num;

    printf("Demostration of pointer:- \n\n");

    printf("Value of num variable: %d\n", num);
    printf("Address of num variable: %u\n", &num);
    printf("Value of ptr variable: %u\n", ptr);
    printf("Address of ptr variable: %u\n", &ptr);
    printf("Value at address hold in ptr variable: %u\n", *ptr);

    *ptr = 32;

    printf("\nModify value using pointer:- \n\n");
    printf("New value of num variable: %d\n", num);
    printf("New value at address hold in ptr variable: %d\n", *ptr);

    return 0;
}