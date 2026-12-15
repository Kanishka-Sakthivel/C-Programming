#include <stdio.h>

int main()
{
    int a[5];
    int i, j, temp;
    printf("Enter the 5 values of a:");
    for(i=0;i<=4;i++)
    {
        scanf("%d",&a[i]);
    }

    // Bubble Sort
    for(i = 0; i < 4; i++)
    {
        for(j = 0; j < 4 - i; j++)
        {
            if(a[j] > a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    // Display sorted array
    printf("Sorted array: ");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
