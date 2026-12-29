#include <stdio.h>

void generateCircularMatrix(int n)
{

    int arr[n][n], val = 1;
    int top = 0, bottom = n - 1, left = 0, right = n - 1;

    while (top <= bottom && left <= right)
    {
        for (int i = left; i <= right; i++)
        {
            arr[top][i] = val++;
        }
        top++;

        for (int i = top; i <= bottom; i++)
        {
            arr[i][right] = val++;
        }
        right--;

        if (top <= bottom)
        {
            for (int i = right; i >= left; i--)
            {
                arr[bottom][i] = val++;
            }
            bottom--;
        }

        if (left <= right)
        {
            for (int i = bottom; i >= top; i--)
            {
                arr[i][left] = val++;
            }

            left++;
        }
    }

    printf("\nCircular Matrix:- \n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%3d ", arr[i][j]);
        }
        printf("\n");
    }
};

int main()
{
    int n;

    printf("Enter the size: ");
    scanf("%d", &n);

    // printf("%d", n);

    generateCircularMatrix(n);
    return 0;
}