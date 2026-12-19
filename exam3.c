#include <stdio.h>
int main()
{
    int table[5][2] = {0};
    float top = 0, bottom = 0;
    printf("Welcome to this Mean Calculator\n\n");
    printf("Please provide the values of X (Main Value) and Y (Frequency): \n\n");
    for (int a = 0; a < 5; a++)
    {
        for (int b = 0; b < 1; b++)
        {
            printf("X%d: ", a + 1);
            scanf("%d", &table[a][b]);
        }
        for (int c = 1; c < 2; c++)
        {
            printf("F%d: ", a + 1);
            scanf("%d", &table[a][c]);
        }
        printf("\n");
    }
    for (int i = 0; i < 5; i++)
    {

        bottom += table[i][1];
        top += table[i][0] * table[i][1];
    }
    float mean = (float)top / bottom;
    printf("%5s%2s%10s\n", "X", "", "Frequency");
    for (int z = 0; z < 5; z++)
    {
        char X[20], Y[20];
        snprintf(X, sizeof(X), "%d", table[z][0]);
        snprintf(Y, sizeof(Y), "%d", table[z][1]);
        printf("%5s%2s%6s\n", X, "", Y);
    }
    printf("%.2f\n", mean);
}