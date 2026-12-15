
#include <stdio.h>

// Function Declaration
void change(int x);

int main()
{
    int a = 25;

    printf("Before function call: %d\n", a);

    change(a);

    printf("After function call: %d\n", a);

    return 0;
}

// Function Definition
void change(int x)
{
    x = 100;

    printf("Inside function: %d\n", x);
}
