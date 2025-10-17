#include <stdio.h>

int main()
{
    int i,j,size;

    printf("Enter the array's row & column: ");
    scanf("%d", &size);

    int a[size][size];

    printf("\nEnter array's element: \n");
    for (i = 0; i < size; i++)
    {
        for(j=0;j<size;j++)
        {
            printf("a[%d][%d]: ",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    printf("\nThe Transpose matrix of an array: \n");
    for(i=0;i<size;i++)
    {
        for(j=0;j<size;j++)
        {
            printf("%d ",a[j][i]);
        }
        printf("\n");
    }

    return 0;
}