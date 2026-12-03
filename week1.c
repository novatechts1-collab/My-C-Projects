#include <stdio.h>
#include <windows.h>
int main(void)
{
    int total_marks;
    int obtained_marks;

    do
    {
        printf("What did you score?: ");
        scanf("%i", &obtained_marks);
        printf("Out of what?: ");
        scanf("%i", &total_marks);

        if (obtained_marks < 0)
        {
            Beep(500, 200);
            printf("Obtained Marks can not be less than 0\nLet's try that again, shall we?\n");
        }
        if (total_marks < 1)
        {
            
            printf("Total Marks can not be less than 1\nLet's try that again, shall we?\n");
        }

        if (obtained_marks > total_marks && total_marks >= 1 && obtained_marks > 0)
        {
            printf("Unless you're Albert Einstein,\nyour obtained marks can't be greater than the total marks\nLet's try that again, shall we?\n");
        }
    } while (obtained_marks < 0 || total_marks < 1 || obtained_marks > total_marks);

    float score = (float)obtained_marks * 100 / total_marks;

    printf("Obtained Marks: %i, Total Marks: %i\n", obtained_marks, total_marks);
    printf("Your score is %.2f%%\n", score);

    return 0;
}