
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

struct node *root = NULL;

// Create a new node and insert into BST
struct node *insert(struct node *root, int value)
{
    if (root == NULL)
    {
        struct node *newnode;

        newnode = (struct node *)malloc(sizeof(struct node));

        newnode->data = value;
        newnode->left = NULL;
        newnode->right = NULL;

        return newnode;
    }

    if (value < root->data)
    {
        root->left = insert(root->left, value);
    }
    else if (value > root->data)
    {
        root->right = insert(root->right, value);
    }

    return root;
}

// In-order Traversal
void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// Pre-order Traversal
void preorder(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

// Post-order Traversal
void postorder(struct node *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

// Display all traversals
void display()
{
    if (root == NULL)
    {
        printf("Tree is Empty!\n");
        return;
    }

    printf("\nIn-order Traversal: ");
    inorder(root);

    printf("\nPre-order Traversal: ");
    preorder(root);

    printf("\nPost-order Traversal: ");
    postorder(root);

    printf("\n");
}

int main()
{
    int choice, value;

    while (1)
    {
        printf("\n--- BINARY SEARCH TREE ---\n");
        printf("1. Insert Node\n");
        printf("2. In-order Traversal\n");
        printf("3. Pre-order Traversal\n");
        printf("4. Post-order Traversal\n");
        printf("5. Display All Traversals\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);

                root = insert(root, value);

                printf("Node inserted successfully.\n");
                break;

            case 2:
                printf("In-order Traversal: ");
                if (root == NULL)
                    printf("Tree is Empty!");
                else
                    inorder(root);
                printf("\n");
                break;

            case 3:
                printf("Pre-order Traversal: ");
                if (root == NULL)
                    printf("Tree is Empty!");
                else
                    preorder(root);
                printf("\n");
                break;

            case 4:
                printf("Post-order Traversal: ");
                if (root == NULL)
                    printf("Tree is Empty!");
                else
                    postorder(root);
                printf("\n");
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
