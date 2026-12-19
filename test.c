#include <windows.h>
#include <math.h>
#include <stdio.h>
#include <string.h>
int main(){
    float table[5][2] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    float top = 0, bottom = 0;
    for (int i = 0; i < 5; i++)
    {
        for (int k = 0; k < 2; k++)
        {
            
            bottom += table[i][k];
            
        }
        printf(" %.2f\n", bottom);
        Sleep(1000);
    }
    float mean = top/bottom;
    printf("%lf", mean);
}

