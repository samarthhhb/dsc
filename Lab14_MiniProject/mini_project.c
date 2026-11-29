#include <stdio.h>
#include <string.h>

#define MAX 20
#define INF 999999

struct Country
{
    char name[30];
    int latency[MAX];
};

struct Country countries[MAX];
int count = 0;

int findCountry(char name[])
{
    int i;

    for (i = 0; i < count; i++)
    {
        if (strcmp(countries[i].name, name) == 0)
            return i;
    }

    return -1;
}

void addCountry()
{
    char name[30];
    int i, j, latency;

    if (count == MAX)
    {
        printf("Country limit reached.\n");
        return;
    }

    printf("Enter country name: ");
    scanf("%29s", name);

    if (findCountry(name) != -1)
    {
        printf("Country already exists.\n");
        return;
    }

    strcpy(countries[count].name, name);

    for (i = 0; i < MAX; i++)
        countries[count].latency[i] = 0;

    count++;

    printf("Country added successfully.\n");

    if (count < 2)
        return;

    printf("Do you want to add a connection? (1 = Yes, 0 = No): ");
    scanf("%d", &j);

    while (j == 1)
    {
        char other[30];
        int index;

        printf("Enter connected country: ");
        scanf("%29s", other);

        index = findCountry(other);

        if (index == -1)
        {
            printf("Country not found. Add it first.\n");
        }
        else
        {
            printf("Enter latency: ");
            if (scanf("%d", &latency) != 1)
            {
                printf("Invalid input.\n");
                return;
            }

            if (latency <= 0 || latency >= INF)
            {
                printf("Latency must be positive.\n");
            }
            else
            {
                countries[count - 1].latency[index] = latency;
                countries[index].latency[count - 1] = latency;

                printf("Connection added successfully.\n");
            }
        }

        printf("Add another connection? (1 = Yes, 0 = No): ");
        scanf("%d", &j);
    }
}

void BFS(int start)
{
    int queue[MAX], visited[MAX] = {0};
    int front = 0, rear = 0, i, current;

    queue[rear++] = start;
    visited[start] = 1;

    printf("BFS Traversal: ");

    while (front < rear)
    {
        current = queue[front++];
        printf("%s ", countries[current].name);

        for (i = 0; i < count; i++)
        {
            if (countries[current].latency[i] > 0 && !visited[i])
            {
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }

    printf("\n");
}

void displayCountries()
{
    int i, j, found;

    if (count == 0)
    {
        printf("No countries available.\n");
        return;
    }

    printf("\nCOUNTRY\t\tCONNECTED COUNTRY\tLATENCY\n");

    for (i = 0; i < count; i++)
    {
        found = 0;

        for (j = 0; j < count; j++)
        {
            if (countries[i].latency[j] > 0)
            {
                printf("%-16s %-20s %d\n",
                       countries[i].name,
                       countries[j].name,
                       countries[i].latency[j]);

                found = 1;
            }
        }

        if (!found)
            printf("%-16s No connection\n", countries[i].name);
    }
}

void shortestPath()
{
    char start[30], end[30];
    int distance[MAX], visited[MAX] = {0};
    int parent[MAX];
    int source, destination;
    int i, j, current, path[MAX], length = 0;

    if (count < 2)
    {
        printf("Add at least two countries first.\n");
        return;
    }

    printf("Enter starting country: ");
    scanf("%29s", start);

    printf("Enter destination country: ");
    scanf("%29s", end);

    source = findCountry(start);
    destination = findCountry(end);

    if (source == -1 || destination == -1)
    {
        printf("Country not found.\n");
        return;
    }

    if (source == destination)
    {
        printf("Starting and destination countries are the same.\n");
        return;
    }

    for (i = 0; i < count; i++)
    {
        distance[i] = INF;
        parent[i] = -1;
    }

    distance[source] = 0;

    for (i = 0; i < count; i++)
    {
        current = -1;

        for (j = 0; j < count; j++)
        {
            if (!visited[j] &&
                (current == -1 || distance[j] < distance[current]))
            {
                current = j;
            }
        }

        if (current == -1 || distance[current] == INF)
            break;

        visited[current] = 1;

        for (j = 0; j < count; j++)
        {
            if (countries[current].latency[j] > 0 &&
                distance[current] + countries[current].latency[j] < distance[j])
            {
                distance[j] = distance[current] + countries[current].latency[j];
                parent[j] = current;
            }
        }
    }

    if (distance[destination] == INF)
    {
        printf("No connection exists between these countries.\n");
        return;
    }

    current = destination;

    while (current != -1)
    {
        path[length++] = current;
        current = parent[current];
    }

    printf("Shortest path: ");

    for (i = length - 1; i >= 0; i--)
    {
        printf("%s", countries[path[i]].name);

        if (i > 0)
            printf(" -> ");
    }

    printf("\nTotal latency: %d\n", distance[destination]);
}

void deleteCountry()
{
    char name[30];
    int index, i, j;

    printf("Enter country to delete: ");
    scanf("%29s", name);

    index = findCountry(name);

    if (index == -1)
    {
        printf("Country not found.\n");
        return;
    }

    for (i = 0; i < count; i++)
    {
        for (j = index; j < count - 1; j++)
            countries[i].latency[j] = countries[i].latency[j + 1];

        countries[i].latency[count - 1] = 0;
    }

    for (i = index; i < count - 1; i++)
    {
        strcpy(countries[i].name, countries[i + 1].name);

        for (j = 0; j < count; j++)
            countries[i].latency[j] = countries[i + 1].latency[j];
    }

    count--;

    printf("Country and its connections deleted successfully.\n");
}

int main()
{
    int choice;

    do
    {
        printf("\n--- COUNTRY CONNECTION SYSTEM ---\n");
        printf("1. Add Country and Connection\n");
        printf("2. Display Countries and Connections\n");
        printf("3. Find Shortest Path\n");
        printf("4. Delete Country\n");
        printf("5. BFS Traversal\n");
        printf("6. Exit\n");
        printf("Enter choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input.\n");
            return 1;
        }

        switch (choice)
        {
        case 1:
            addCountry();
            break;

        case 2:
            displayCountries();
            break;

        case 3:
            shortestPath();
            break;

        case 4:
            deleteCountry();
            break;

        case 5:

        {

            int start;

            char name[30];

            printf("Enter starting country: ");

            scanf("%29s", name);

            start = findCountry(name);

            if (start == -1)

                printf("Country not found.\n");

            else

                BFS(start);

            break;
        }
        case 6:
            printf("Exiting program.\n");
            break;

        default:
            printf("Invalid choice.\n");
        }

    } while (choice != 6);

    return 0;
}