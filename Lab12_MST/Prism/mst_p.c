// Implementation of Prisms Algorithm

#include <stdio.h>
#include <limits.h>
#define V 5

void primMST(int graph[V][V])
{
    int selected[V] = {0};
    int edgeCount = 0;
    int totalWeight = 0;
    /* Start from vertex 0 */
    selected[0] = 1;
    printf("Edge\tWeight\n");
    while (edgeCount < V - 1)
    {
        int minWeight = INT_MAX;

        int source = -1;
        int destination = -1;
        /* Find the smallest edge from a selected
        vertex to an unselected vertex */
        for (int i = 0; i < V; i++)
        {
            if (selected[i])
            {
                for (int j = 0; j < V; j++)
                {
                    if (!selected[j] &&
                        graph[i][j] != 0 &&
                        graph[i][j] < minWeight)
                    {
                        minWeight = graph[i][j];
                        source = i;
                        destination = j;
                    }
                }
            }
        }
        /* No connecting edge means the graph is disconnected */
        if (destination == -1)
        {
            printf("Graph is disconnected; no spanning tree exists.\n");
            return;
        }
        printf("%d - %d\t%d\n",
               source, destination, minWeight);
        selected[destination] = 1;
        totalWeight += minWeight;
        edgeCount++;
    }
    printf("Total weight of MST = %d\n", totalWeight);
}
int main(void)
{
    int graph[V][V] = {
        {0, 2, 0, 6, 0},
        {2, 0, 3, 8, 5},
        {0, 3, 0, 0, 7},
        {6, 8, 0, 0, 9},
        {0, 5, 7, 9, 0}};
    primMST(graph);
    return 0;
}