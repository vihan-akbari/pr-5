#include <stdio.h>

int main()
{
    int n;

    printf("Enter row & column size: ");
    scanf("%d", &n);

    int a[n][n];

    printf("Enter array elements:\n");

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("The transpose matrix is:\n");

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
}
