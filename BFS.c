
#include <stdio.h>

int adj[20][20], visited[20];
int queue[20];
int front = -1, rear = -1;
int n;

void bfs(int start)
{
    int i, v;

    front = rear = -1;

    visited[start] = 1;

    queue[++rear] = start;

    printf("BFS Traversal: ");

    while (front != rear)
    {
        v = queue[++front];

        printf("%d ", v);

        for (i = 0; i < n; i++)
        {
            if (adj[v][i] == 1 && visited[i] == 0)
            {
                queue[++rear] = i;
                visited[i] = 1;
            }
        }
    }

    printf("\n");
}

int main()
{
    int i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &adj[i][j]);
        }
    }

    for (i = 0; i < n; i++)
    {
        visited[i] = 0;
    }

    printf("Enter starting vertex (0 to %d): ", n - 1);
    scanf("%d", &start);

    if (start < 0 || start >= n)
    {
        printf("Invalid starting vertex!\n");
        return 0;
    }

    bfs(start);

    return 0;
}
