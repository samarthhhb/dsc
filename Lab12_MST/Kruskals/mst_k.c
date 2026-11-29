// Implementation of Kruskals Algorithm

#include <stdio.h>
int main()
{
    int n = 5, e = 7;
    int edges[7][3] = {
        {0, 1, 2},
        {0, 3, 6},
        {1, 2, 3},
        {1, 3, 8},
        {1, 4, 5},
        {2, 4, 7},
        {3, 4, 9}};

    int parent[5], i, j, temp;
    int count = 0, total = 0;

    // Initialize parent array
    for (i = 0; i < n; i++)
        parent[i] = i;

    // Sort edges by weight
    for (i = 0; i < e - 1; i++)
    {
        for (j = 0; j < e - i - 1; j++)
        {
            if (edges[j][2] > edges[j + 1][2])
            {
                for (int k = 0; k < 3; k++)
                {
                    temp = edges[j][k];
                    edges[j][k] = edges[j + 1][k];
                    edges[j + 1][k] = temp;
                }
            }
        }
    }
    printf("Edge\tWeight\n");

    // Select edges without forming a cycle
    for (i = 0; i < e && count < n - 1; i++)
    {
        int u = edges[i][0];
        int v = edges[i][1];
        int w = edges[i][2];
        int a = u, b = v;
        while (parent[a] != a)
            a = parent[a];
        while (parent[b] != b)
            b = parent[b];
        if (a != b)
        {
            printf("%d - %d\t%d\n", u, v, w);
            parent[a] = b;
            total += w;
            count++;
        }
    }
    printf("Total weight of MST = %d\n", total);
    return 0;
}