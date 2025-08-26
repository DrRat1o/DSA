#include <stdio.h>
#define MAX 100

typedef struct {
    int row, col, val;
} Tuple;

void readTuple(Tuple t[], int *n) {
    scanf("%d %d %d", &t[0].row, &t[0].col, &t[0].val);
    *n = t[0].val;
    for (int i = 1; i <= *n; i++)
        scanf("%d %d %d", &t[i].row, &t[i].col, &t[i].val);
}

void printTuple(Tuple t[], int n) {
    printf("%d   %d   %d\n", t[0].row, t[0].col, n);
    for (int i = 1; i <= n; i++)
        printf("%d   %d   %d\n", t[i].row, t[i].col, t[i].val);
}

void addSparse(Tuple a[], int na, Tuple b[], int nb, Tuple r[], int *nr) {
    int i = 1, j = 1, k = 1;
    r[0] = a[0];
    while (i <= na && j <= nb) {
        if (a[i].row < b[j].row || (a[i].row == b[j].row && a[i].col < b[j].col))
            r[k++] = a[i++];
        else if (a[i].row > b[j].row || (a[i].row == b[j].row && a[i].col > b[j].col))
            r[k++] = b[j++];
        else {
            r[k].row = a[i].row;
            r[k].col = a[i].col;
            r[k].val = a[i].val + b[j].val;
            k++; i++; j++;
        }
    }
    while (i <= na) r[k++] = a[i++];
    while (j <= nb) r[k++] = b[j++];
    *nr = r[0].val = k - 1;
}

int main() {
    Tuple a[MAX], b[MAX], res[MAX];
    int na, nb, nr;

    printf("Enter sparse matrix-1 in 3-tuple format\n");
    readTuple(a, &na);

    printf("Enter sparse matrix-2 in 3-tuple format\n");
    readTuple(b, &nb);

    if (a[0].row != b[0].row || a[0].col != b[0].col) {
        printf("Matrix dimensions do not match!\n");
        return 1;
    }

    addSparse(a, na, b, nb, res, &nr);

    printf("\nResultant Matrix in 3-tuple format\n");
    printTuple(res, nr);

    return 0;
}
