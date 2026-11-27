#include <stdio.h>
void getOrder(int number);
float priceCalculator(int menu_no, int number);
static char OrderName[64] = "";
static float indPrice = 0.00f;

int main(void)
{
    char name[30];
    int menu_no, number, tip;
    float tot_price;
    printf("Welcome Sir/Madam. What's the name?: ");
    scanf("%s", &name);
    printf("This is our menu %s:\n \t (1) Pizza \n \t (2) Yam in Chicken Pie \n \t (3) Toaster Waffles \n \t (4) Lava Chickern - Ethically Sourced \n \t (5) Wheel O' Ribs \n", name);
    printf("What would you like to have?: ");
    scanf("%i", &menu_no);
    printf("Bellisimo! How many of that will you be having?: ");
    scanf("%i", &number);
    printf("How much of a tip (in percentage)?: ");
    scanf("%i", &tip);
    if (menu_no > 5 || menu_no < 1)
    {
        printf("Pick a number in the menu, Porfavor\n");
    }
    if (number < 0)
    {
        printf("C\'mon, even Remy can\'t that\n");
    }
    getOrder(number);
    tot_price = priceCalculator(menu_no, number);
    printf("So, %s, here is your bill.\n", name);
    printf("------------------------------------------------\nBILL\n------------------------------------------------\n");
    printf("%-32s %s\n\n", "Meal Ordered:", OrderName);
    printf("%-32s %6.2f\n\n", "Cost of dish ordered:", indPrice);
    printf("%-32s %6d\n\n", "Number of dishes ordered:", number);
    printf("%-32s %06.2f\n\n", "Total price of meal ordered:", tot_price);
}

float priceCalculator(int menu_no, int number)
{

    if (menu_no == 1)
    {
        indPrice = 10.34f;
    }
    else if (menu_no == 2)
    {
        indPrice = 2.58f;
    }
    else if (menu_no == 3)
    {
        indPrice = 3.65f;
    }
    else if (menu_no == 4)
    {
        indPrice = 30.75f;
    }
    else if (menu_no == 5)
    {
        indPrice = 50.99f;
    }

    float total = indPrice * number;
    return total;
}
void getOrder(int number)
{
    if (number == 1)
    {
        snprintf(OrderName, sizeof(OrderName), "Pizza");
    }
    else if (number == 2)
    {
        snprintf(OrderName, sizeof(OrderName), "Yam in Chicken Pie");
    }
    else if (number == 3)
    {
        snprintf(OrderName, sizeof(OrderName), "Toaster Waffles");
    }
    else if (number == 4)
    {
        snprintf(OrderName, sizeof(OrderName), "Lava Chicken");
    }
    else if (number == 5)
    {
        snprintf(OrderName, sizeof(OrderName), "Wheel O' Ribs");
    }
}
