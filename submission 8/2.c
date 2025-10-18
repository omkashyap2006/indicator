#include <stdio.h>

void findCubes(int *arr, int rows, int cols)
{
    int size = rows * cols;
    for (int i = 0; i < size; i++)
    {
        int element = *(arr + i);
        *(arr + i) = element * element * element;
    }
}

void printArray(int rows, int cols, int *arr)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("%d\t", *(arr + i * cols + j));
        }
        printf("\n");
    }
}

int main()
{
    int rows, cols;

    printf("Enter the number of rows: ");
    if (scanf("%d", &rows) != 1 || rows <= 0) {
        printf("Invalid number of rows.\n");
        return 1;
    }

    printf("Enter the number of columns: ");
    if (scanf("%d", &cols) != 1 || cols <= 0) {
        printf("Invalid number of columns.\n");
        return 1;
    }

    int array2D[rows][cols];

    printf("Enter the elements of the 2D array:\n");
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("Enter element at position [%d][%d]: ", i, j);
            if (scanf("%d", &array2D[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    printf("\nOriginal 2D Array:\n");
    printArray(rows, cols, (int *)array2D);

    findCubes((int *)array2D, rows, cols);

    printf("\n2D Array after finding cubes of elements:\n");
    printArray(rows, cols, (int *)array2D);

    return 0;
}