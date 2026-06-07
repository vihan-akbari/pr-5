#include <stdio.h>

int main()
{
    int row, col, i, j;
    int sum = 0;

    printf("Enter row size: ");
    scanf("%d", &row);

    printf("Enter column size: ");
    scanf("%d", &col);

    int a[row][col];

    printf("Enter array elements:\n");

    for(i = 0; i < row; i++)
    {
        for(j = 0; j < col; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    int r;

    printf("\nEnter row number:  ");
    scanf("%d", &r);

    printf("Elements of row %d: ", r);

    sum = 0;
    for(j = 0; j < col; j++)
    {
        printf("%d ", a[r][j]);
        sum = sum + a[r][j];
    }

    printf("\nThe sum of row %d: %d\n", r, sum);

    int c;

    printf("\nEnter column number:  ");
    scanf("%d", &c);

    printf("Elements of column %d: ", c);

    sum = 0;
    for(i = 0; i < row; i++)
    {
        printf("%d ", a[i][c]);
        sum = sum + a[i][c];
    }

    printf("\nThe sum of column %d: %d", c, sum);
}
