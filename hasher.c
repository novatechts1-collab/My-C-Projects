#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <windows.h>
struct hasher
{
    char letter;
    int done;
    int counter;
};

int main(void)
{
    struct hasher table[15] = {
        {'a', 0, 0},
        {'b', 0, 0},
        {'c', 0, 0},
        {'d', 0, 0},
        {'e', 0, 0},
        {'f', 0, 0},
        {'g', 0, 0},
        {'h', 0, 0},
        {'i', 0, 0},
        {'j', 0, 0},
        {'k', 0, 0},
        {'l', 0, 0},
        {'m', 0, 0},
        {'n', 0, 0},
        {'o', 0, 0}};
    char input[50];
    printf("%32s\n", "Welcome to the Hasher");
    printf("Enter a string: ");
    fgets(input, sizeof(input), stdin);
    input[strcspn(input, "\n")] = '\0';
    for (int i = 0; i < strlen(input); i++)
    {
        for (int j = 0; j < 15; j++)
        {
            if (input[i] == table[j].letter)
            {
                table[j].counter++;
            }
        }
    };
    printf("You have:\n");
    int brake = 0;
    for (int k = 0; k < strlen(input); k++)
    {
        for (int l = 0; l < 15; l++)
        {

            if (input[k] == table[l].letter)
            {
                if (table[l].done == 1)
                {
                    continue;
                }
                brake += table[l].counter;
                table[l].done = 1;
                Sleep(1000);
                printf("%d %c's (%d) \n", table[l].counter, table[l].letter, brake);

                if (brake == strlen(input))
                {
                    break;
                }
            }
        }
        if (brake == strlen(input))
        {
            break;
        }
    };
}
