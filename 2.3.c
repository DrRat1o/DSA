#include <stdio.h>
#include <stdlib.h>

int main() {
    int rows, cols;
    printf("Enter size of the sparse matrix: ");
    scanf("%d %d", &rows, &cols);

    int **matrix = (int **)malloc(rows * sizeof(int *));
    for(int i = 0; i < rows; i++)
        matrix[i] = (int *)malloc(cols * sizeof(int));

    printf("Enter elements of sparse matrix: ");
    for(int i = 0; i < rows; i++)
        for(int j = 0; j < cols; j++)
            scanf("%d", &matrix[i][j]);

    int nonZeroCount = 0;
    for(int i = 0; i < rows; i++)
        for(int j = 0; j < cols; j++)
            if(matrix[i][j] != 0)
                nonZeroCount++;

    int **tuple = (int **)malloc((nonZeroCount + 1) * sizeof(int *));
    for(int i = 0; i <= nonZeroCount; i++)
        tuple[i] = (int *)malloc(3 * sizeof(int));

    tuple[0][0] = rows;
    tuple[0][1] = cols;
    tuple[0][2] = nonZeroCount;

    int k = 1;
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            if(matrix[i][j] != 0) {
                tuple[k][0] = i;
                tuple[k][1] = j;
                tuple[k][2] = matrix[i][j];
                k++;
            }
        }
    }

    printf("\nSparse matrix in 3-tuple format:\n");
    for(int i = 0; i <= nonZeroCount; i++) {
        printf("%d %d %d\n", tuple[i][0], tuple[i][1], tuple[i][2]);
    }

    for(int i = 0; i < rows; i++) free(matrix[i]);
    free(matrix);

    for(int i = 0; i <= nonZeroCount; i++) free(tuple[i]);
    free(tuple);

    return 0;
}
