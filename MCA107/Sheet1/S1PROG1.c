#include <stdio.h>

int main()
{
    int n, flag;
    printf("Enter the Number: ");
    scanf("%d", &n);

    printf("Prime Numbers are: ");

    for (int i = 1; i <= n; ++i)
    {

        flag = 0;

        for (int j = 1; j <= i; ++j)
        {

            if (i % j == 0)
            {
                flag++;
            }
        }

        if (flag == 2)
        {
            printf("%d ", i);
        }
    }

    return 0;
}
