#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n, *arr;

    printf("Enter the Size: ");
    scanf("%d", &n);

    // printf("%d", n);
    arr = (int *)malloc(n * sizeof(int));

    for (int i = 0; i < n; i++)
    {
        printf("Enter the value of arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    printf("\nOne Dimensional Dynamic Array:- \n");
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }
    return 0;
}