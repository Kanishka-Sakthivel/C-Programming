#include <stdio.h>

int main()
{
    int a[5];
    int i, j, key;
    printf("Enter the 5 values of a:");
    for(i=0;i<=4;i++)
    {
        scanf("%d",&a[i]);
    }

    // Insertion Sort
    for(i = 1; i < 5; i++)
    {
        key = a[i];
        j = i - 1;

        while(j >= 0 && a[j] > key)
        {
            a[j + 1] = a[j];
            j--;
        }

        a[j + 1] = key;
    }

    // Display sorted array
    printf("Sorted array: ");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
