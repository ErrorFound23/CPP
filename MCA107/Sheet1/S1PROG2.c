#include <stdio.h>

int main()
{
    int n, sum;
    printf("Enter the Number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; ++i)
    {
        sum += i;
    }

    printf("Sum of Numbers: %d", sum);
    return 0;
}