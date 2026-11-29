#include <stdio.h>

/*Create a structure to store player details that contain
1. Name
2. Age
3. Sport
4. Tenure */

struct player
{
    char name[20];
    int age;
    char sport[10];
    float tenure;
};

int main()
{
    int n = 2;
    struct player team[n];
    printf("Enter the details of your Team: \n");

    for (int i = 0; i < n; i++)
    {
        printf("\nEnter Name: ");
        scanf("%s", team[i].name);
        printf("\nEnter Age: ");
        scanf("%d", &team[i].age);
        printf("\nEnter Sport: ");
        scanf("%s", team[i].sport);
        printf("\nEnter Tenure: ");
        scanf("%f", &team[i].tenure);
    }

    printf("The Entered Details are: ");
    for (int i = 0; i < n; i++)
    {
        printf("\nPlayer %d:", i + 1);
        printf("\nName: %s", team[i].name);
        printf("\nAge: %d", team[i].age);
        printf("\nTenure: %.2f", team[i].tenure);
        printf("\n");
    }

    return 0;
}
