#include <stdio.h>

void convertToPiglate(char *str, char *piglatin)
{
    int i = 0, j = 0;
    while (str[i] != '\0')
    {
        while (str[i] == ' ')
        {
            i++;
        }

        if (str[i] != '\0')
        {
            char firstletter = str[i];
            i++;

            while (str[i] != ' ' && str[i] != '\0')
            {
                piglatin[j++] = str[i++];
            }

            piglatin[j++] = firstletter;
            piglatin[j++] = 'a';

            if (str[i] != '\0')
            {
                piglatin[j++] = ' ';
            }
        }
    }

    piglatin[j] = '\0';
}

int main()
{
    char str[100];
    char piglatin[100];
    int length;

    printf("Enter a String: ");
    scanf("%[^\n]", str);

    // printf("%s", str);

    convertToPiglate(str, piglatin);
    printf("Piglatin: %s", piglatin);
    return 0;
}