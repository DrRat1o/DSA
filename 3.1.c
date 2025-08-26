#include <stdio.h>

typedef struct dataMatrix{
    int row;
    int col;
    int value;
}datamat;

typedef struct sparseMatrix{
    int row_max;
    int col_max;
    datamat dm[100];
}sparsemat;

void transposeSparseMatrix(sparsemat *sm){
    int t = 0;

    for(int i = 0; i < 5; i++){
        t = sm->dm[i].row;
        sm->dm[i].row = sm->dm[i].col;
        sm->dm[i].col = t;
    }
}

void sortSparseMatrix(sparsemat *sm){
    datamat temp;

    for(int i = 0; i < 5; i++){
        for(int j = 0; j < 5; j++){
            if (sm->dm[i].value < sm->dm[j].value){
                temp = sm->dm[i]; 
                sm->dm[i] = sm->dm[j];
                sm->dm[j] = temp;
            }
        }
    }
}

void displaySparseMatrix(sparsemat *sm){
    printf("\n\nR C Element\n");
    for(int i = 0; i < 5; i++){
        printf("%d %d %d \n", sm->dm[i].row, sm->dm[i].col, sm->dm[i].value);
    }
}

int main(){
    sparsemat sm;
    sparsemat *p_sm = &sm;

    printf("Enter sparse matrix in 3-tuple form: \n");
    for(int i = 0; i < 5; i++){
        scanf("%d %d %d", &p_sm->dm[i].row, &p_sm->dm[i].col, &p_sm->dm[i].value);
    }

    transposeSparseMatrix(p_sm);
    sortSparseMatrix(p_sm);
    printf("Transpose of the Sparse Matrix:\n");
    displaySparseMatrix(p_sm);
    return 0;
}