#include <stdio.h>
#define max 10

void dfsRecurssive(int adjMatrix[max][max], int vertices, int vertex, int visited[max])
{
    visited[vertex] = 1; // VISITED -1 and not visited 0
    printf("%d ", vertex);

    for (int i = 0; i < vertices; i++)
    {
        if(adjMatrix[vertex][i] == 1 && !visited[i]) //Relation exists and has not been seen;
        {
            dfsRecurssive(adjMatrix, vertices, i, visited);
        }
    }
}

void dfs(int adjMatrix[max][max], int vertices, int start)
{
    int visited[max] = {0};

    printf("The DFS Architecture is as followed: \n");
    dfsRecurssive(adjMatrix, vertices, start, visited);
    printf("\n");
}