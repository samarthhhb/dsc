// Implementation of Graph Data Structure
// Breadth First Search using Adjacency List

#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Structure for each adjacent vertex
struct Node
{
    int vertex;
    struct Node *next;
};

struct Node *graph[MAX];
int vertices = 0;

// 1. Create a new node
struct Node *createNode(int vertex)
{
    struct Node *newNode;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->vertex = vertex;
    newNode->next = NULL;

    return newNode;
}

// 2. Create Graph
void createGraph()
{
    int i;

    printf("Enter number of vertices: ");
    scanf("%d", &vertices);

    if (vertices <= 0 || vertices > MAX)
    {
        printf("Invalid number of vertices.\n");
        vertices = 0;
        return;
    }

    for (i = 0; i < vertices; i++)
    {
        graph[i] = NULL;
    }

    printf("Graph created successfully.\n");
}

// 3. Add Edge
void addEdge()
{
    int src, dest;
    struct Node *newNode;

    if (vertices == 0)
    {
        printf("Create the graph first.\n");
        return;
    }

    printf("Enter Source Vertex: ");
    scanf("%d", &src);

    printf("Enter Destination Vertex: ");
    scanf("%d", &dest);

    if (src < 0 || src >= vertices || dest < 0 || dest >= vertices)
    {
        printf("Invalid Vertex!\n");
        return;
    }

    // Add destination to source list
    newNode = createNode(dest);
    newNode->next = graph[src];
    graph[src] = newNode;

    // Add source to destination list
    newNode = createNode(src);
    newNode->next = graph[dest];
    graph[dest] = newNode;

    printf("Edge added successfully.\n");
}

// 4. Display Graph
void display()
{
    int i;
    struct Node *temp;

    if (vertices == 0)
    {
        printf("Graph is Empty!\n");
        return;
    }

    printf("\n========== Adjacency List ==========\n");

    for (i = 0; i < vertices; i++)
    {
        printf("%d -> ", i);

        temp = graph[i];

        while (temp != NULL)
        {
            printf("%d -> ", temp->vertex);
            temp = temp->next;
        }

        printf("NULL\n");
    }
}

// 5. Breadth First Search
void BFS()
{
    int start;
    int queue[MAX];
    int front = 0, rear = -1;
    int visited[MAX] = {0};
    int current;
    struct Node *temp;

    if (vertices == 0)
    {
        printf("Create the graph first.\n");
        return;
    }

    printf("Enter Starting Vertex: ");
    scanf("%d", &start);

    if (start < 0 || start >= vertices)
    {
        printf("Invalid Starting Vertex!\n");
        return;
    }

    // Start BFS from given vertex
    visited[start] = 1;
    queue[++rear] = start;

    printf("BFS Traversal: ");

    while (front <= rear)
    {
        current = queue[front++];

        printf("%d ", current);

        temp = graph[current];

        while (temp != NULL)
        {
            if (visited[temp->vertex] == 0)
            {
                visited[temp->vertex] = 1;
                queue[++rear] = temp->vertex;
            }

            temp = temp->next;
        }
    }

    printf("\n");
}

// Main Function
int main()
{
    int choice;

    do
    {
        printf("\n\n========== Graph Data Structure ==========\n\n");
        printf("Graph Operations:\n");
        printf("1. Create Graph\n");
        printf("2. Add Edge\n");
        printf("3. Display Graph\n");
        printf("4. BFS Traversal\n");
        printf("5. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            createGraph();
            break;

        case 2:
            addEdge();
            break;

        case 3:
            display();
            break;

        case 4:
            BFS();
            break;

        case 5:
            printf("Bye!\n\n");
            break;

        default:
            printf("Invalid Choice\n");
        }

    } while (choice != 5);

    return 0;
}