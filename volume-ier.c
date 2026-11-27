#include <stdio.h>
#include <math.h>
#include <string.h>

static char dummy[50] = "";
void populateMes(void);
void sphere(float radius);
void cube(float length);
const float pi = 3.14159f;
float volume = 0.00f;
int main()
{
    char prompt[50];
    printf("%52s\n%54s\n%s\n\n", "Welcome to Volumier!", "------------------------", "This program will help you calculate the geometric properties of standard shapes.");
    do
    {
        printf("To get started, please type the name of the shape you want to consider (2D/3D) - ");
        fgets(prompt, sizeof(prompt), stdin);
        prompt[strlen(prompt) - 1] = '\0';
        if (strcmp(prompt, "sphere") != 0 && strcmp(prompt, "cube") != 0)
        {
            printf("You know that's not a shape, right?\n");
        }
    } while (strcmp(prompt, "sphere") != 0 && strcmp(prompt, "cube") != 0);

    snprintf(dummy, sizeof(dummy), prompt);
    printf("---------\nYou have chosen %s, please proceed..\n---------\n", dummy);
    populateMes();
}

void populateMes(void)
{
    if (strcmp(dummy, "cube") == 0)
    {
        float cubeLen;
        printf("%52s\n%54s\n", "Volume of a Cube", "--------------------");
        printf("Please provide the following details (in the form xcm) -->\n");
        printf("---------\nLength: ");
        scanf(" %fcm", &cubeLen);
        cube(cubeLen);
    }
    else if (strcmp(dummy, "sphere") == 0)
    {
        float sphereRad;
        printf("%52s\n%54s\n", "Volume of a Sphere", "----------------------");
        printf("Please provide the following details (in the form xcm) -->\n");
        printf("---------\nRadius: ");
        scanf(" %fcm", &sphereRad);
        sphere(sphereRad);
    }
    else
    {
        printf("error");
    }
}
void cube(float length)
{
    float calcVolume = pow(length, 3);
    volume = calcVolume;
    if (volume < 1000000)
    {
        printf("---------\nThe volume of this cube is %.3fcm cubed.\n", volume);
        printf("%39s", "-----------\n");
    }
    else
    {
        printf("---------\nThe volume of this cube is %.3Ecm cubed.\n", volume);
        printf("%39s", "-----------\n");
    }
}
void sphere(float radius)
{
    float calcVolume = pow(radius, 3) * (float) 4 / 3 * pi;
    volume = calcVolume;
    if (volume < 1000000)
    {
        printf("---------\nThe volume of this sphere is %.3fcm cubed.\n", volume);
        printf("%41s", "-----------\n");
    }
    else
    {
        printf("---------\nThe volume of this sphere is %.3Ecm cubed.\n", volume);
        printf("%41s", "-----------\n");
    }
}