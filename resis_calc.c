#include <stdio.h>
#include <windows.h>
#include <stdint.h>
#include <string.h>
#define MAX_N 5

struct resistors
{
    double R;
    double Rinv;
};

int main(void)
{

    struct resistors table[5] = {
        {0, 0},
        {0, 0},
        {0, 0},
        {0, 0},
        {0, 0},
    };

    int R_no, valid, validFor;
    double R_eff = 0;
    double R_invsum = 0;
    double R_sersum = 0;
    char connection[50];
    printf("%45s", "Welcome to Resi-Calc!\n\n");
    printf("Wanna calculate R_eff without breaking a sweat? We got you.\n\n");
    printf("We\'re gonna need a few things first: \n");
    do
    {

        printf("Number of Resistors: \n");
        Sleep(1000);
        if (scanf("%d", &R_no) != 1)
        {
            printf("Please input a valid number\n");
            scanf("%*[^\n]");
            getchar();

            valid = 1;
            continue;
        }
        if (R_no > MAX_N)
        {
            printf("Values can not be more than %d\n", MAX_N);
            valid = 1;
            continue;
        }
        else if (R_no == 0)
        {
            printf("You can't have 0 resistors\n");
            valid = 1;
            continue;
        }
        getchar();
        Sleep(1000);
        printf("Type of connection: \n");
        fgets(connection, sizeof(connection), stdin);
        connection[strcspn(connection, "\r\n")] = '\0';
        if (strcmp(connection, "series") != 0 && strcmp(connection, "parallel") != 0)
        {
            printf("Only series and parallel values are available and you chose |%s|\n", connection);
            valid = 1;
            continue;
        }
        Sleep(1000);
        do
        {
            for (int i = 0; i < R_no; i++)
            {
                printf("Value of R_%d: \n", i + 1);
                /* if (scanf("%lf", &table[i].R) != 1)
                {
                    printf("That's not quite a whole number\n");
                    scanf("%*[^\n]");
                    getchar();
                    validFor = 1;
                    break;
                }; */
                if (!(table[i].R > 0))
                {
                    printf("Resistances must be greater than 0\n");
                    validFor = 1;
                    break;
                }
                table[i].Rinv = 1 / (table[i].R);
                R_sersum += table[i].R;
                R_invsum += table[i].Rinv;
            }
        } while (validFor == 1);
        Sleep(1000);
        printf("%20s", "Okay, values received\n");
        Sleep(1000);
        if (strcmp(connection, "parallel") == 0)
        {
            R_eff = 1 / (R_invsum);
            printf("The effective resistance of this %s connection is %.2lf\n", connection, R_eff);
        }
        if (strcmp(connection, "series") == 0)
        {
            R_eff = R_sersum;
            printf("The effective resistance of this %s connection is %.2lf\n", connection, R_eff);
        }

    } while (valid == 1);
}