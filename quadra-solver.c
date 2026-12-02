#include <stdio.h>
#include <math.h>
#include <complex.h>
#include <windows.h>

static float realRes1 = 0;
static float realRes2 = 0;
static float equalRes = 0;
static double complex imagRes1 = 0 + 0 * I;
static double complex imagRes2 = 0 + 0 * I;

void realResult(float a, float b, float discriminant);
void imagResult(float a, float b, float discriminant);
void equalResult(float a, float b);

int main()
{
    float a, b, c;
    printf("Welcome to Quadra-Solver. This will help to calculate the roots of your polynomials\n\n");
    printf("Asssuming you have a polynomial of order 2, please enter the values of the coefficients\n\n");
    printf("Using standard notation of ax^2 + bx + c, the values of:\n");

    printf("A is: ");
    scanf("%f", &a);
    printf("B is: ");
    scanf("%f", &b);
    printf("C is: ");
    scanf("%f", &c);

    float discriminant = pow(b, 2) - 4 * a * c;
    if (discriminant > 0.00)
    {
        Sleep(1000);
        printf("\nThe roots are real and distinct\n");
        Sleep(1000);
        realResult(a, b, discriminant);
        printf("\nThe roots are %+.2f and %+.2f\n", realRes1, realRes2);
    }
    else if (discriminant == 0.00)
    {
        Sleep(1000);
        printf("\nThe roots are equal\n");
        Sleep(1000);
        equalResult(a, b);
        printf("\nThe root of this equation is %+.2f\n", equalRes);
    }
    else if (discriminant < 0)
    {
        Sleep(1000);
        printf("\nThe roots are imaginary\n");
        Sleep(1000);
        imagResult(a, b, discriminant);
        printf("\nThe roots are %.2f + %.2fi and %.2f + %.2fi\n", creal(imagRes1), cimag(imagRes1), creal(imagRes2), cimag(imagRes2));
    }
    Sleep(1000);
    return 0;
}

void realResult(float a, float b, float discriminant)
{
    realRes1 = (-b + sqrt(discriminant)) / (2 * a);
    realRes2 = (-b - sqrt(discriminant)) / (2 * a);
}
void imagResult(float a, float b, float discriminant)
{
    imagRes1 = (-b + csqrt(discriminant)) / (2 * a);
    imagRes2 = (-b - csqrt(discriminant)) / (2 * a);
}
void equalResult(float a, float b)
{
    equalRes = (-b) / (2 * a);
}