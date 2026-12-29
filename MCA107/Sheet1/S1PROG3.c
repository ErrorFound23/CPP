#include <stdio.h>

int main()
{
    int n, m, i;
    printf("Enter the Value of N and M: ");
    scanf("%d%d", &n, &m);

    for (i = n < m ? n : m; (n % i != 0) || (m % i != 0); --i)
        ;
    printf("LCM of %d and %d is %d", n, m, i);
    return 0;
}