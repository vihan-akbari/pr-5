#include <stdio.h>

int main()
{
    int row, col;
    
    printf("Enter row size: ");
    scanf("%d", &row);

    printf("Enter column size: ");
    scanf("%d", &col);

    int a[row][col];

    printf("Enter array elements:\n");

    for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < col; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    int s = a[0][0];

    for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < col; j++)
        {
            if(a[i][j] > s)
            {
                s = a[i][j];
            }
        }
    }

    printf("The largest element is: %d", s);
}
