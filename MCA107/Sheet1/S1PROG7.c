#include <stdio.h>
#define Max 100

void displayMatrix(int size, int arr[Max][Max], char msg[])
{
    printf("%s\n", msg);
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

int additionOfMatrices(int size, int first[Max][Max], int second[Max][Max], int result[Max][Max])
{

    printf("\nAddition of Matrices:\n");

    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            result[i][j] = first[i][j] + second[i][j];
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }
}

int multiplicationOfMatrices(int size, int first[Max][Max], int second[Max][Max], int result[Max][Max])
{

    printf("\nMultiplication of Matrices:\n");

    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            result[i][j] = 0;
            for (int k = 0; k < size; k++)
            {
                result[i][j] += first[i][k] * second[k][j];
            }
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    int first[Max][Max], second[Max][Max], result[Max][Max], size, ch;

    printf("Enter the Size of Array: ");
    scanf("%d", &size);
    // printf("%d", size);

    printf("First Matrix:\n");
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("Enter the Value of First[%d][%d]: ", i, j);
            scanf("%d", &first[i][j]);
        }
    }
    displayMatrix(size, first, "Value of First Matrix:");

    printf("\nSecond Matrix:\n");
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("Enter the Value of Second[%d][%d]: ", i, j);
            scanf("%d", &second[i][j]);
        }
    }

    displayMatrix(size, second, "Value of Second Matrix:");

    do
    {

        printf("\nMenu\n");
        printf("1 - Addition\n");
        printf("2 - Multiplication\n");
        printf("3 - Exit\n");

        printf("Enter Your Choise: ");
        scanf("%d", &ch);

        switch (ch)
        {
        case 1:
            additionOfMatrices(size, first, second, result);
            break;
        case 2:
            multiplicationOfMatrices(size, first, second, result);
            break;
        case 3:
            printf("Exiting...");
            break;

        default:
            printf("Invalid Choise");
            break;
        }
    } while (ch != 3);

    return 0;
}