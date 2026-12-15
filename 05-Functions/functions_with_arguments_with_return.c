#include <stdio.h>

// Function Declaration
int add(int a, int b, int c);

int main()
{
    int n1, n2, n3, result;

    printf("Enter the three numbers: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    // Function Calling
    result = add(n1, n2, n3);

    printf("Sum of the three numbers = %d", result);

    return 0;
}

// Function Definition
int add(int a, int b, int c)
{
    return a + b + c;
}
