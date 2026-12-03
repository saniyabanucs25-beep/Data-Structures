
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void create()
{
    struct node *newnode, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if (head == NULL)
        {
            head = newnode;
        }
        else
        {
            temp = head;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newnode;
        }
    }

    printf("Linked list created successfully.\n");
}

void deleteFirst()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("Linked list is empty!\n");
    }
    else
    {
        temp = head;
        head = head->next;

        printf("Deleted element: %d\n", temp->data);

        free(temp);
    }
}

void deleteSpecified()
{
    struct node *temp, *prev;
    int value;

    if (head == NULL)
    {
        printf("Linked list is empty!\n");
        return;
    }

    printf("Enter element to delete: ");
    scanf("%d", &value);

    temp = head;
    prev = NULL;

    while (temp != NULL && temp->data != value)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Element not found!\n");
    }
    else
    {
        if (prev == NULL)
        {
            head = head->next;
        }
        else
        {
            prev->next = temp->next;
        }

        printf("Deleted element: %d\n", temp->data);

        free(temp);
    }
}

void deleteLast()
{
    struct node *temp, *prev;

    if (head == NULL)
    {
        printf("Linked list is empty!\n");
    }
    else if (head->next == NULL)
    {
        printf("Deleted element: %d\n", head->data);
        free(head);
        head = NULL;
    }
    else
    {
        temp = head;
        prev = NULL;

        while (temp->next != NULL)
        {
            prev = temp;
            temp = temp->next;
        }

        prev->next = NULL;

        printf("Deleted element: %d\n", temp->data);

        free(temp);
    }
}

void display()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("Linked list is empty!\n");
        return;
    }

    temp = head;

    printf("Linked list: ");

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- SINGLY LINKED LIST ---\n");
        printf("1. Create\n");
        printf("2. Delete First Element\n");
        printf("3. Delete Specified Element\n");
        printf("4. Delete Last Element\n");
        printf("5. Display\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                create();
                break;

            case 2:
                deleteFirst();
                break;

            case 3:
                deleteSpecified();
                break;

            case 4:
                deleteLast();
                break;

            case 5:
                display();
                break;

            case 6:
                return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}
