#include <stdio.h>

// Function Declaration
int cube();

// Main Function
int main()
{
    int result;

    // Function Calling
    result = cube();

    printf("cube = %d", result);

    return 0;
}

// Function Definition
int cube()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    return n * n * n;
}
