#include <stdio.h>
#include <math.h>
#define PI 3.14159f
int acceptInput(float *radius, float *height);
float calculateVolume(float *radius, float *height);

int main(void)
{
    float radius = 0.0f, height = 0.0f;
    acceptInput(&radius, &height);
    printf("The volume of this barrel is %.2f litres", calculateVolume(&radius, &height));
}

int acceptInput(float *radius, float *height)
{
    printf("Provide the values of the parameters (in meters): \n");
    printf("Radius: ");
    scanf("%f", radius);
    printf("Height: ");
    scanf("%f", height);

    return 0;
}

float calculateVolume(float *radius, float *height)
{
    float volume;
    volume = PI * (pow((*radius), 2)) * (*height);
    return volume*1000;
}
