#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, **arr;

    printf("Enter the Size: ");
    scanf("%d", &n);

    arr = (int **)malloc(n * sizeof(int *));

    for (int i = 0; i < n; i ++) {
        arr[i] = (int *) malloc(n * sizeof(int));
    }

    for (int i = 0; i < n; i ++) {
        for (int j = 0; j < n; j ++) {
            printf("Enter the value of arr[%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("\nTwo Dimensional Dynamic Array:- \n");
    for (int i = 0; i < n; i ++) {
        for (int j = 0; j < n; j ++) {
            printf("%2d", arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}