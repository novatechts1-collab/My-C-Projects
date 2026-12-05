#include <stdio.h>

int main(){
    int d;
    printf("Input: ");
    int stored = scanf("%d", &d);
    printf("%d", d);
    printf("\nTester %d", stored);
}