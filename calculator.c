#include <stdio.h>
#include <stdint.h>
struct Table
{
    uint8_t number;
    char day[11];
};

int main()
{
    struct Table table[7] = {
        {1, "Monday"},
        {2, "Tuesday"},
        {3, "Wednesday"},
        {4, "Thursday"},
        {5, "Friday"},
        {6, "Saturday"},
        {7, "Sunday"},
    };
    int d;
    int valid = 0;
    do
    {
        printf("Enter a value for the day you want: ");
        if (scanf("%u", &d) != 1)
        {
            scanf("%*[^\n]");
            getchar();
            printf("That's not a number, pal\n");
        }

        else if (d < 1)
        {
            printf("A day can't be numbered less than one, silly\n");
        }
        else if (d > 7)
        {
            printf("We both know there are only seven days in a week\n");
        }

        else
        {
            valid = 1;
        }
    } while (valid != 1);

    for (int i = 0; i < 7; i++)
    {
        if (d == table[i].number)
        {
            printf("That number corresponds to %s", table[i].day);
        }
    }
}