#include <stdio.h>

int main()
{
    int a[5];
    int i, j, min, temp;
    printf("Enter the values a:");
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }

    // Selection Sort
    for(i = 0; i < 4; i++)
    {
        min = i;

        for(j = i + 1; j < 5; j++)
        {
            if(a[j] < a[min])
            {
                min = j;
            }
        }

        // Swap elements
        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }

    // Display sorted array
    printf("Sorted array: ");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
