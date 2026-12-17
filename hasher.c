#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <windows.h>
struct hasher
{
    char letter;
    int id;
    int counter;
};

int main(void)
{
    struct hasher table[15] = {
        {'a', 1, 0},
        {'b', 2, 0},
        {'c', 3, 0},
        {'d', 4, 0},
        {'e', 5, 0},
        {'f', 6, 0},
        {'g', 7, 0},
        {'h', 8, 0},
        {'i', 9, 0},
        {'j', 10, 0},
        {'k', 11, 0},
        {'l', 12, 0},
        {'m', 13, 0},
        {'n', 14, 0},
        {'o', 15, 0}};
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
        for (int l = 0; l < strlen(input); l++)
        {
            
            if (input[k] == table[l].letter)
            {
                brake += table[l].counter;
                Sleep(1000);
                printf("%d %c's (%d) \t", table[l].counter, table[l].letter, brake);

                if (brake == strlen(input))
                {
                    break;
                }
            }
        }
    };
}
