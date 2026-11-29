#include <stdio.h>
#include <string.h>

void countWordOccurences(char text[])
{
    char unique_word[100][20], word[20];
    int count[100] = {0};
    int i, j = 0, k, n = 0, found;

    for (i = 0; i <= strlen(text); i++)
    {
        if (text[i] != ' ' && text[i] != '\0')
        {
            word[j++] = text[i];
        }

        else
        {
            word[j] = '\0';

            found = 0;
            for (k = 0; k < n; k++)
            {
                if (strcmp(unique_word[k], word) == 0)
                {
                    count[k]++;
                    found = 1;
                    break;
                }
            }

            if (!found && j > 0)
            {
                strcpy(unique_word[n], word);
                count[n] = 1;
                n++;
            }

            j = 0;

            if (text[i] == '\0')
                break;
        }
    }
    printf("Word Occurences:\n");
    for (i = 0; i < n; i++)
        printf("%s :  %d\n", unique_word[i], count[i]);
}

int main()
{
    char text[100];
    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);
    countWordOccurences(text);
    return 0;
}
