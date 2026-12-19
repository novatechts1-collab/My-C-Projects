#include <windows.h>
#include <math.h>
#include <stdio.h>
int main()
{
    float table[5][2] = {0};
    float top = 0, bottom = 0;
    printf("Welcome to this Mean Calculator\n\n");
    printf("Please provide the values of X (Main Value) and Y (Frequency): \n\n");
    for (int a = 0; a < 5; a++)
    {
        for (int b = 0; b < 1; b++)
        {
            printf("X%d: ", a + 1);
            scanf("%f", &table[a][b]);
            Sleep(300);
        }
        for (int c = 1; c < 2; c++)
        {
            printf("F%d: ", a + 1);
            scanf("%f", &table[a][c]);
            Sleep(300);
        }
        printf("\n");

    }

    for (int i = 0; i < 5; i++)
    {
        for (int k = 1; k < 2; k++)
        {
            bottom += table[i][k];
            top += table[i][k - 1] * table[i][k];
        }
        
        Sleep(1000);
    }
    float mean = top / bottom;
    for (int z = 0; z < 5; z++)
    {
        for(int y = 1; y < 2; y++){
            printf("X%d : %.1f, F%d: %.1f\n", z+1, table[z][y-1], z+1, table[z][y]);
        }
    }
    
    printf("%.2f\n", mean);
}