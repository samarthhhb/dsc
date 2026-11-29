#include <stdio.h>
#include <string.h>
#include <limits.h>

#define MAX_NODES 10
#define MAX_EDGES_PER_NODE 10
#define NAME_LENGTH 32
#define INF (INT_MAX / 4)

struct Edge
{
    int to;
    int latency;
    int active;
};

struct Graph
{
    char nodeNames[MAX_NODES][NAME_LENGTH];
    int nodeCount;
    struct Edge adjacency[MAX_NODES][MAX_EDGES_PER_NODE];
    int degree[MAX_NODES];
};

int findNode(const struct Graph *graph, const char *name)
{
    int i;

    for (i = 0; i < graph->nodeCount; i++)
    {
        if (strcmp(graph->nodeNames[i], name) == 0)
            return i;
    }

    return -1;
}

int findEdgeIndex(const struct Graph *graph, int from, int to)
{
    int i;

    for (i = 0; i < graph->degree[from]; i++)
    {
        if (graph->adjacency[from][i].to == to)
            return i;
    }

    return -1;
}

void addLink(struct Graph *graph, const char *fromName,
             const char *toName, int latency)
{
    int from = findNode(graph, fromName);
    int to = findNode(graph, toName);

    if (from < 0 || to < 0 || latency < 0)
        return;

    if (graph->degree[from] >= MAX_EDGES_PER_NODE)
    {
        printf("Edge capacity reached.\n");
        return;
    }

    graph->adjacency[from][graph->degree[from]].to = to;
    graph->adjacency[from][graph->degree[from]].latency = latency;
    graph->adjacency[from][graph->degree[from]].active = 1;

    graph->degree[from]++;
}

void initializeGraph(struct Graph *graph)
{
    memset(graph, 0, sizeof(*graph));

    strcpy(graph->nodeNames[0], "SC-ALPHA");
    strcpy(graph->nodeNames[1], "RELAY-A");
    strcpy(graph->nodeNames[2], "RELAY-B");
    strcpy(graph->nodeNames[3], "RELAY-C");
    strcpy(graph->nodeNames[4], "GS-INDIA");
    strcpy(graph->nodeNames[5], "GS-AUSTRALIA");

    graph->nodeCount = 6;

    addLink(graph, "SC-ALPHA", "RELAY-A", 12);
    addLink(graph, "SC-ALPHA", "RELAY-B", 17);
    addLink(graph, "SC-ALPHA", "GS-INDIA", 65);

    addLink(graph, "RELAY-A", "RELAY-C", 8);
    addLink(graph, "RELAY-A", "GS-INDIA", 30);

    addLink(graph, "RELAY-B", "RELAY-C", 6);
    addLink(graph, "RELAY-B", "GS-AUSTRALIA", 18);

    addLink(graph, "RELAY-C", "GS-INDIA", 9);
    addLink(graph, "RELAY-C", "GS-AUSTRALIA", 12);
}

void displayNodes(const struct Graph *graph)
{
    int i;

    printf("\nAvailable Nodes:\n");

    for (i = 0; i < graph->nodeCount; i++)
        printf("%d. %s\n", i + 1, graph->nodeNames[i]);
}

void displayNetwork(const struct Graph *graph)
{
    int i, j;

    printf("\n========== TELEMETRY NETWORK ==========\n");
    printf("%-18s %-18s %-12s %s\n",
           "FROM", "TO", "LATENCY", "STATUS");

    for (i = 0; i < graph->nodeCount; i++)
    {
        for (j = 0; j < graph->degree[i]; j++)
        {
            const struct Edge *edge = &graph->adjacency[i][j];

            printf("%-18s %-18s %-12d %s\n",
                   graph->nodeNames[i],
                   graph->nodeNames[edge->to],
                   edge->latency,
                   edge->active ? "ACTIVE" : "FAILED");
        }
    }
}

void findOptimalPath(const struct Graph *graph)
{
    char sourceName[NAME_LENGTH];
    char destinationName[NAME_LENGTH];

    int distance[MAX_NODES];
    int parent[MAX_NODES];
    int visited[MAX_NODES] = {0};

    int source, destination;
    int i, iteration;

    printf("Enter source node: ");

    if (scanf("%31s", sourceName) != 1)
        return;

    printf("Enter destination node: ");

    if (scanf("%31s", destinationName) != 1)
        return;

    source = findNode(graph, sourceName);
    destination = findNode(graph, destinationName);

    if (source == -1 || destination == -1)
    {
        printf("Invalid source or destination.\n");
        return;
    }

    for (i = 0; i < graph->nodeCount; i++)
    {
        distance[i] = INF;
        parent[i] = -1;
    }

    distance[source] = 0;

    for (iteration = 0;
         iteration < graph->nodeCount;
         iteration++)
    {
        int current = -1;
        int minimum = INF;

        for (i = 0; i < graph->nodeCount; i++)
        {
            if (!visited[i] && distance[i] < minimum)
            {
                minimum = distance[i];
                current = i;
            }
        }

        if (current == -1)
            break;

        visited[current] = 1;

        if (current == destination)
            break;

        for (i = 0; i < graph->degree[current]; i++)
        {
            const struct Edge *edge =
                &graph->adjacency[current][i];

            int next = edge->to;
            int candidate;

            if (!edge->active)
                continue;

            candidate = distance[current] + edge->latency;

            if (candidate < distance[next])
            {
                distance[next] = candidate;
                parent[next] = current;
            }
        }
    }

    printf("\n========== ROUTE RESULT ==========\n");

    if (distance[destination] == INF)
    {
        printf("No available route between %s and %s.\n",
               sourceName, destinationName);
        return;
    }

    {
        int path[MAX_NODES];
        int length = 0;
        int current = destination;

        while (current != -1 && length < MAX_NODES)
        {
            path[length++] = current;
            current = parent[current];
        }

        printf("Optimal Path: ");

        for (i = length - 1; i >= 0; i--)
        {
            printf("%s", graph->nodeNames[path[i]]);

            if (i > 0)
                printf(" -> ");
        }

        printf("\nTotal Estimated Latency: %d ms\n",
               distance[destination]);

        printf("Nodes in Path: %d\n", length);
    }
}

void changeLinkState(struct Graph *graph, int activate)
{
    char fromName[NAME_LENGTH];
    char toName[NAME_LENGTH];

    int from, to, index;

    printf("Enter FROM node: ");

    if (scanf("%31s", fromName) != 1)
        return;

    printf("Enter TO node: ");

    if (scanf("%31s", toName) != 1)
        return;

    from = findNode(graph, fromName);
    to = findNode(graph, toName);

    if (from == -1 || to == -1)
    {
        printf("Invalid node name.\n");
        return;
    }

    index = findEdgeIndex(graph, from, to);

    if (index == -1)
    {
        printf("Communication link does not exist.\n");
        return;
    }

    if (graph->adjacency[from][index].active == activate)
    {
        printf("Link is already %s.\n",
               activate ? "active" : "failed");
        return;
    }

    graph->adjacency[from][index].active = activate;

    printf("Link %s -> %s %s.\n",
           fromName,
           toName,
           activate ? "restored" : "marked FAILED");

    printf("Run route optimization to check the available path.\n");
}

void showReachableNodes(const struct Graph *graph)
{
    char sourceName[NAME_LENGTH];

    int visited[MAX_NODES] = {0};
    int queue[MAX_NODES];

    int source;
    int front = 0;
    int rear = 0;
    int i, count = 0;

    printf("Enter starting node: ");

    if (scanf("%31s", sourceName) != 1)
        return;

    source = findNode(graph, sourceName);

    if (source == -1)
    {
        printf("Invalid node name.\n");
        return;
    }

    visited[source] = 1;
    queue[rear++] = source;

    while (front < rear)
    {
        int current = queue[front++];

        for (i = 0; i < graph->degree[current]; i++)
        {
            const struct Edge *edge =
                &graph->adjacency[current][i];

            int next = edge->to;

            if (edge->active && !visited[next])
            {
                visited[next] = 1;
                queue[rear++] = next;
            }
        }
    }

    printf("\nReachable Nodes:\n");

    for (i = 0; i < graph->nodeCount; i++)
    {
        if (visited[i])
        {
            printf("- %s\n", graph->nodeNames[i]);
            count++;
        }
    }

    printf("Reachable nodes: %d out of %d\n",
           count, graph->nodeCount);
}

int main(void)
{
    struct Graph graph;
    int choice;

    initializeGraph(&graph);

    printf("========================================\n");
    printf(" SPACECRAFT TELEMETRY PATH OPTIMIZER\n");
    printf("========================================\n");

    while (1)
    {
        printf("\nMENU\n");
        printf("1. Display Network Links\n");
        printf("2. Find Optimal Telemetry Route\n");
        printf("3. Simulate Link Failure\n");
        printf("4. Restore Communication Link\n");
        printf("5. Check Reachability using BFS\n");
        printf("6. Exit\n");

        printf("Enter choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input.\n");
            break;
        }

        switch (choice)
        {
            case 1:
                displayNetwork(&graph);
                break;

            case 2:
                displayNodes(&graph);
                findOptimalPath(&graph);
                break;

            case 3:
                changeLinkState(&graph, 0);
                break;

            case 4:
                changeLinkState(&graph, 1);
                break;

            case 5:
                displayNodes(&graph);
                showReachableNodes(&graph);
                break;

            case 6:
                printf("Program terminated.\n");
                return 0;

            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}