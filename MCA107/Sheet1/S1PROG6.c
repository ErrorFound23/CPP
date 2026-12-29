#include <stdio.h>

int main()
{
    int num, revNum = 0;

    printf("Enter Number: ");
    scanf("%d", &num);

    // printf("%d", num); //num = 123

    for (int i = num; i > 0; i = i / 10)
    {
        revNum = revNum * 10; //
        revNum = revNum + i % 10;
    }

    printf("%d\n", revNum);
    if (num == revNum)
    {
        printf("%d is Palindrom", num);
    }
    else
    {
        printf("%d is not Palindrom", num);
    }
    return 0;
}