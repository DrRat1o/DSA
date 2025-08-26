#include <stdio.h>
#include <stdlib.h>

int countNonZero(int **matrix, int size) {
    int count = 0;
    for(int i = 0; i < size; i++){
        for(int j = 0; j < size; j++)
            if(matrix[i][j] != 0)
                count++;}
    return count;
}

void printUpperTriangular(int **matrix, int size) {
    printf("Upper triangular matrix:\n");
    for(int i = 0; i < size; i++) {
        for(int j = 0; j < size; j++) {
            if(i <= j)
                printf("%d ", matrix[i][j]);
            else
                printf("  ");
        }
        printf("\n");
    }
}

void printAboveBelowDiagonal(int **matrix, int size) {
    printf("Elements just above the main diagonal: ");
    for(int i = 0; i < size - 1; i++) {
        printf("%d ", matrix[i][i + 1]);
    }
    printf("\n");

    printf("Elements just below the main diagonal: ");
    for(int i = 1; i < size; i++) {
        printf("%d ", matrix[i][i - 1]);
    }
    printf("\n");
}

int main() {
    int size;
    printf("Enter size of the square matrix: ");
    scanf("%d", &size);

    int **matrix = (int **)malloc(size * sizeof(int *));
    for(int i = 0; i < size; i++)
        matrix[i] = (int *)malloc(size * sizeof(int));

    printf("Enter elements of the matrix:\n");
    for(int i = 0; i < size; i++)
        for(int j = 0; j < size; j++)
            scanf("%d", &matrix[i][j]);

    int nonZero = countNonZero(matrix, size);
    printf("\nNonzero elements : %d\n", nonZero);

    printUpperTriangular(matrix, size);

    printAboveBelowDiagonal(matrix, size);

    for(int i = 0; i < size; i++)
        free(matrix[i]);
    free(matrix);

    return 0;
}
