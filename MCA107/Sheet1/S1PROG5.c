#include <stdio.h>
int fibo(int n)
{

    int f1 = 0, f2 = 1, f3;

    printf("Fibonacci Series: ");
    for (int i = 1; i <= n; i++)
    {
        printf("%d\t", f1);
        f3 = f1 + f2;
        f1 = f2;
        f2 = f3;
    }
    // printf("value of n %d", n);
    return f1;
}

int main()
{

    int n;
    int f1 = 0, f2 = 1, f3;

    printf("Enter the Number: ");
    scanf("%d", &n);

    fibo(n);
    return 0;
}