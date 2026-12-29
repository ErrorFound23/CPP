#include <stdio.h>

int main()
{
    int n, m, i;
    printf("Enter the Value of N and M: ");
    scanf("%d%d", &n, &m);

    for (i = n < m ? n : m; (i % n != 0) || (i % m != 0); ++i)
        ;
    printf("HCM of %d and %d is %d", n, m, i);
    return 0;
}