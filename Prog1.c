#include <stdio.h>

int main()
{
    int i, size;

    printf("Enter the array's size: ");
    scanf("%d", &size);

    int a[size];

    printf("\nEnter array's element: \n");
    for (i = 0; i < size; i++)
    {
        printf("a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    printf("\nNegative elements from an array: ");
    for(i=0;i<size;i++)
    {
        if(a[i]<0)
        {
            printf("%d, ",a[i]);
        }
    }

    return 0;
}