#include <stdio.h>
#include <windows.h>
#include <string.h>

struct employeeInfo
{

    char name[50];
    char sex[50];
    char level[10];
    double basicSalary;
    double bonus;
    double totalSalary;
};
struct employeeInfo table;
void FillEmployeeInfo(void);
void CalcEmployeeBonus(void);
void PrintEmployeePayslip(void);

int main(void)
{
    FillEmployeeInfo();
    CalcEmployeeBonus();
    PrintEmployeePayslip();

    return 0;
}

void FillEmployeeInfo(void)
{
    
    printf("\n%60s\n\n", "Welcome to our payslip generator!");
    printf("Please provide the following information: \n\n");

    printf("Name: ");
    fgets(table.name, sizeof(table.name), stdin);
    table.name[strcspn(table.name, "\n")] = '\0';
    printf("\n");
    printf("Sex: ");
    scanf("%s", &table.sex);
    table.sex[strcspn(table.sex, "\n")] = '\0';
    printf("\n");
    printf("Level: ");
    scanf("%s", &table.level);
    table.level[strcspn(table.level, "\n")] = '\0';
    printf("\n");
    printf("Basic Salary: ");
    scanf("%lf", &table.basicSalary);
}

void CalcEmployeeBonus(void)
{
    double multiplier = 0.00;
    if (strcmp(table.level, "L1") == 0)
    {
        multiplier = 0.1;
    }
    if (strcmp(table.level, "L5") == 0)
    {
        multiplier = 0.2;
    }
    if (strcmp(table.level, "L10") == 0)
    {
        multiplier = 0.5;
    }

    table.bonus = table.basicSalary * multiplier;
    table.totalSalary = table.basicSalary + table.bonus;
}

void PrintEmployeePayslip(void)
{
    printf("\n\n");
    for (int i = 0; i < 96; i++)
    {
        printf("*");
    };
    printf("\n");
    printf("%58s\n", "UNIVERSITY OF LAGOS");
    printf("%55s\n", "AKOKA, LAGOS");
    printf("%55s\n\n", "STAFF PAYLIST");
    printf("%-24s %s\n", "NAME:", table.name);
    printf("%-24s %s\n", "SEX:", table.sex);
    printf("%-24s %s\n\n", "LEVEL:", table.level);
    printf("%-24s #%9.1lf\n", "BASIC SALARY:", table.basicSalary);
    printf("%-24s #%9.1lf\n\n", "BONUS:", table.bonus);
    printf("%-24s #%9.1lf\n\n", "TOTAL SALARY:", table.totalSalary);
    printf("%86s\n\n", "University Of Lagos: The school of first choice, the pride of the nation");
    for (int i = 0; i < 96; i++)
    {
        printf("*");
    };
}