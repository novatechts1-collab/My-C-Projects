#include <stdio.h>
#include <string.h>

int main(void) {
    char name[60];
    printf("What do you go by, young one?: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';
    
    printf("Welcome to the community, %s! ", name);
}