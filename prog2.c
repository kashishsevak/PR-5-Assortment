#include <stdio.h>

int main()
{
    int i, j, row, col, large;

    printf("Enter the array's row: ");
    scanf("%d", &row);

    printf("Enter the array's column: ");
    scanf("%d", &col);

    int a[row][col];

    printf("\nEnter array's element: \n");
    for (i = 0; i < row; i++)
    {
        for (j = 0; j < col; j++)
        {
            printf("a[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    large = a[0][0];

    for (i = 0; i < row; i++)
    {
        for (j = 0; j < col; j++)
        {
            if (a[i][j] > large)
            {
                large = a[i][j];
            }
        }
    }

    printf("\nLargest element is: %d\n", large);

    return 0;
}