#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *next;
};

typedef struct node _node;

_node *insertion(_node *start)
{
    _node *curr;
    if (start == NULL)
    {
        start = (_node *)malloc(sizeof(_node));
        printf("Enter item: ");
        scanf("%d", &(start->info));
        printf("Element inserted: %d\n", start->info);
        start->next = NULL;
    }
    else
    {
        for (curr = start; curr->next != NULL; curr = curr->next)
            ;
        curr->next = (_node *)malloc(sizeof(_node));
        curr = curr->next;
        printf("Enter item: ");
        scanf("%d", &(curr->info));
        printf("Element inserted: %d\n", curr->info);
        curr->next = NULL;
    }
    return start;
}

_node *deletion(_node *start)
{
    _node *curr, *temp;
    int value;
    if (start == NULL)
    {
        printf("Linked list empty.\n");
        return start;
    }
    printf("Enter value to delete: ");
    scanf("%d", &value);
    if (start->info == value)
    {
        curr = start;
        start = start->next;
        printf("Element delete: %d\n", curr->info);
        free(curr);
        return start;
    }

    temp = start;
    curr = start->next;

    while (curr != NULL)
    {
        if (curr->info == value)
        {
            temp->next = curr->next;
            printf("Element delete: %d\n", curr->info);
            free(curr);
            return start;
        }
        temp = curr;
        curr = curr->next;
    }

    printf("Value no found\n");
    return start;
}

void display(_node *start)
{
    _node *curr;
    printf("Linked List: ");
    for (curr = start; curr != NULL; curr = curr->next)
    {
        printf("%d -> ", curr->info);
    }
    printf("NULL\n");
}
int main()
{
    _node *start;
    start = NULL;
    char ch = 'a';

    for (; ch != 'x';)
    {
        printf("Enter your choice: ");
        scanf(" %c", &ch);
        switch (ch)
        {
        case 'i':
            start = insertion(start);
            break;
        case 'r':
            start = deletion(start);
            break;
        case 'd':
            display(start);
            break;
        case 'x':
            printf("Exist successfully.\n");
            break;

        default:
            printf("Invalid choice!!\n");
            break;
        }
    }
    return 0;
}