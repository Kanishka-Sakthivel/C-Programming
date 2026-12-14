#include <stdio.h>

int main()
{
    int a[7] = {10, 20, 30, 40, 50, 60, 70};
    int low = 0, high = 6;
    int mid, search, found = 0;

    printf("Enter the element to search: ");
    scanf("%d", &search);

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] == search)
        {
            found = 1;
            break;
        }
        else if(a[mid] < search)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if(found == 1)
    {
        printf("Element found at position %d", mid + 1);
    }
    else
    {
        printf("Element not found");
    }

    return 0;
}
