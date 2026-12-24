#include <stdio.h>
#include <math.h>
#include <string.h>
#include <ctype.h>
#include <windows.h>
void readWrite(char *first, char *second, char *third, char *fourth);
struct numbers
{
    char colourName[10];
    float number;
};
struct pointers
{
    char *ptr;
};

int main()
{
    struct numbers table[10] = {
        {"black", 0},
        {"brown", 1},
        {"red", 2},
        {"orange", 3},
        {"yellow", 4},
        {"green", 5},
        {"blue", 6},
        {"violet", 7},
        {"grey", 8},
        {"white", 9}};

    printf("%32s", "Welcome to this Resistor Colour Code Reader\n\n");
    char first[10], second[10], third[10], fourth[10];
    float sum, total;
    readWrite(first, second, third, fourth);
    Sleep(1000);
    printf("%s %s %s %s\n\n", first, second, third, fourth);
    Sleep(1000);
    struct pointers tablePtr[4] = {
        {first},
        {second},
        {third},
        {fourth}};

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            if (strcmp(tablePtr[i].ptr, table[j].colourName) == 0)
            {
                sum += (table[j].number * pow(10, (2 - (i))));
                break;
            }
        }
    }
    for (int k = 0; k < 10; k++)
    {
        if (strcmp(tablePtr[3].ptr, table[k].colourName) == 0)
        {
            total = sum * (pow(10, table[k].number));
            break;
        }
    }
    total = floor(total);
    printf("The resistance of this resistor is %.2E Ohms\n", total);
}

void readWrite(char *first, char *second, char *third, char *fourth)
{
    printf("First Colour\n");
    fgets(first, 10, stdin);
    first[strcspn(first, "\n")] = '\0';
    printf("Second Colour\n");
    fgets(second, 10, stdin);
    second[strcspn(second, "\n")] = '\0';
    printf("Third Colour\n");
    fgets(third, 10, stdin);
    third[strcspn(third, "\n")] = '\0';
    printf("Fourth Colour\n");
    fgets(fourth, 10, stdin);
    fourth[strcspn(fourth, "\n")] = '\0';

    struct pointers tablePtr[4] = {
        {first},
        {second},
        {third},
        {fourth}};

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            tablePtr[i].ptr[j] = (char)tolower((unsigned char)tablePtr[i].ptr[j]);
        }
    }
}

/*
 * FUTURE ADJUSTMENTS (Checkpoint - 5-Band Resistor Decoder):
 * - Headers: Drop <windows.h> (and Sleep()) for portability; drop <math.h> once
 *   explicit multipliers replace pow() and floor().
 * - Buffers & I/O: Widen color buffers (e.g., 16 chars), add a 5th band, and
 *   expand readWrite() to 5 bands + tablePtr[5].
 * - Normalization: Stop the tolower loop at '\0' (tablePtr[i].ptr[j] != '\0')
 *   instead of looping to 10 over uninitialized stack bytes.
 * - Data model: Split digit, multiplier, and tolerance fields (or tables) instead
 *   of relying on a single float number.
 * - Math & validation: Initialize sum/total (use double/long), compute
 *   (d1*100 + d2*10 + d3) * multiplier, report tolerance, and reject unmatched colors.
 */