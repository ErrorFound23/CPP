#include <stdio.h>

int factorial(int n)
{
    if (n <= 1)
    {
        return 1;
    }
    else
    {
        return n * factorial(n - 1);
    }
}

int main()
{
    int n, fact = 1, sum = 0;

    printf("Enter the Number: ");
    scanf("%d", &n);

    // for (int i = 1; i <= n; i++)
    // {
    //     fact = fact * i;
    //     // sum = sum + fact;
    // }

    // printf("Facctorical of Number: %d", fact);

    int result = factorial(n);
    printf("Factorical of Number: %d", result);
    return 0;
}