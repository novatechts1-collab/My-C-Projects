#include <stdio.h>
#include <string.h>
#include <math.h>
int FillEmployerInfo(void);
int CalcBonus(double salary);
void PrintEmployerSlip(double bonus, double salary);
static char level[10] = "";
static char name[50] = "";
static char sex[10] = "";

int main(void)
{
    int salary = FillEmployerInfo();
    int bonus = CalcBonus(salary);
    PrintEmployerSlip(bonus, salary);
}

int FillEmployerInfo(void)
{
    int basicSalary;
    printf("Welcome to your payslip generator.\n\nTo continue, please provide information for the following fields: \n");
    printf("Name: ");
    fgets(name, sizeof(name), stdin);
    printf("Sex: ");
    fgets(sex, sizeof(sex), stdin);
    getchar();
    printf("Level: ");
    fgets(level, sizeof(level), stdin);
    level[strcspn(level, "\n")] = '\0';
    printf("Basic Salary: ");
    scanf("%d", &basicSalary);

    return basicSalary;
}

int CalcBonus(double salary)
{
    double multiplier;
    double bonus;
    if (strcmp(level, "L1") == 0)
    {
        multiplier = 0.1;
    }
    else if (strcmp(level, "L5") == 0)
    {
        multiplier = 0.2;
    }
    else if (strcmp(level, "L10") == 0)
    {
        multiplier = 0.5;
    }
    bonus = salary * multiplier;
    return ceil(bonus);
}

void PrintEmployerSlip(double bonus, double salary)
{
    for (int i = 0; i < 96; i++)
    {
        printf("*");
    };
    printf("\n");
    printf("%58s\n", "UNIVERSITY OF LAGOS");
    printf("%55s\n", "AKOKA, LAGOS");
    printf("%55s\n", "STAFF PAYLIST");
    printf("%-24s %s\n", "NAME:", name);
    printf("%-24s %s\n", "SEX:", sex);
    printf("%-24s %\n\n", "LEVEL:", level);
    printf("%-24s #%.1lf\n", "BASIC SALARY:", salary);
    printf("%-24s #%.1lf\n\n", "BONUS:", bonus);
    printf("%-24s #%.1lf\n\n", "TOTAL SALARY:", salary + bonus);
    printf("%-86s\n\n", "University Of Lagos: The school of first choice, the pride of the nation");
    for (int i = 0; i < 96; i++)
    {
        printf("*");
    };
}