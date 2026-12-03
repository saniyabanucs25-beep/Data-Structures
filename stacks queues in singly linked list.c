
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

// Stack pointer
struct node *top = NULL;

// Queue pointers
struct node *front = NULL;
struct node *rear = NULL;

// STACK OPERATIONS

void push()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Stack Overflow!\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &newnode->data);

    newnode->next = top;
    top = newnode;

    printf("Element pushed successfully.\n");
}

void pop()
{
    struct node *temp;

    if (top == NULL)
    {
        printf("Stack Underflow!\n");
    }
    else
    {
        temp = top;

        printf("Deleted element: %d\n", temp->data);

        top = top->next;
        free(temp);
    }
}

void displayStack()
{
    struct node *temp;

    if (top == NULL)
    {
        printf("Stack is Empty!\n");
        return;
    }

    temp = top;

    printf("Stack elements are:\n");

    while (temp != NULL)
    {
        printf("%d\n", temp->data);
        temp = temp->next;
    }
}

// QUEUE OPERATIONS

void insert()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Queue Overflow!\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if (front == NULL)
    {
        front = rear = newnode;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }

    printf("Element inserted successfully.\n");
}

void delete()
{
    struct node *temp;

    if (front == NULL)
    {
        printf("Queue is Empty!\n");
    }
    else
    {
        temp = front;

        printf("Deleted element: %d\n", temp->data);

        front = front->next;

        if (front == NULL)
        {
            rear = NULL;
        }

        free(temp);
    }
}

void displayQueue()
{
    struct node *temp;

    if (front == NULL)
    {
        printf("Queue is Empty!\n");
        return;
    }

    temp = front;

    printf("Queue elements are:\n");

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// MAIN FUNCTION

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- STACK AND QUEUE USING LINKED LIST ---\n");
        printf("1. Stack Push\n");
        printf("2. Stack Pop\n");
        printf("3. Display Stack\n");
        printf("4. Queue Insert\n");
        printf("5. Queue Delete\n");
        printf("6. Display Queue\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                displayStack();
                break;

            case 4:
                insert();
                break;

            case 5:
                delete();
                break;

            case 6:
                displayQueue();
                break;

            case 7:
                return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}
