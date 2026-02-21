#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void reverse(char *word)
{
    int length = strlen(word);
    for(int i = 0; i < length / 2; i++)
    {
        char temp = word[i];
        word[i] = word[length - i - 1];
        word[length - i - 1] = temp;
    }
}

int main()
{
    char sentence[50];
    fgets(sentence, 50, stdin);
    sentence[strcspn(sentence, "\n")] = 0;

    char *word = strtok(sentence, " ");
    while(word != NULL)
    {
        reverse(word);
        printf(" %s", word);
        word = strtok(NULL, " ");
    }

    return 0;
}

/// Example output: Hello friend. The words will be reversed
