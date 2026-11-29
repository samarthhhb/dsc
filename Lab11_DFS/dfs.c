//Implementation of DFS Using Graphs

#include <stdio.h>
#define MAX_VERTICES 10

// Helper function to execute recursive DFS
void dfsRecursive(int adjMatrix[MAX_VERTICES][MAX_VERTICES], 
    int vertices, int vertex, int visited[MAX_VERTICES])
{
    visited[vertex] = 1; // Mark current vertex as visited
    printf("%d ", vertex);
    for (int i = 0; i < vertices; i++)
    {
        // If an adjacent vertex is found and has not been visited, travel deeper
        if (adjMatrix[vertex][i] == 1 && !visited[i])
        {
            dfsRecursive(adjMatrix, vertices, i, visited);
        }
    }
}


// Wrapper function for DFS
void dfs(int adjMatrix[MAX_VERTICES][MAX_VERTICES], 
    int vertices, int startVertex)
{
    int visited[MAX_VERTICES] = {0}; // Initialize all vertices as unvisited


    printf("DFS Traversal starting from vertex %d: ", startVertex);
    dfsRecursive(adjMatrix, vertices, startVertex, visited);
    printf("\n");
}


int main()
{
    int vertices = 5;
    // Adjacency matrix for a sample graph
    int adjMatrix[MAX_VERTICES][MAX_VERTICES] =
        {{0, 1, 1, 0, 0},
         {1, 0, 0, 1, 1},
         {1, 0, 0, 0, 0},
         {0, 1, 0, 0, 0},
         {0, 1, 0, 0, 0}};

    dfs(adjMatrix, vertices, 0);
    return 0;
}