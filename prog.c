#include <stdio.h>

int main() {
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (a > b)
        printf("Highest number = %d", a);
    else
        printf("Highest number = %d", b);

    return 0;
}