#include <stdio.h>

// Function Declaration
void multiply(int a, int b);

int main()
{
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    // Function Calling
    multiply(x, y);

    return 0;
}

// Function Definition
void multiply(int a, int b)
{
    int multiplication = a * b;

    printf("multiply of two numbers = %d", multiplication);
}
