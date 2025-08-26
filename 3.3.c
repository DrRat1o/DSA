#include <stdio.h>

void addPoly(int degree, int poly1[], int poly2[], int result[]) {
    for (int i = 0; i <= degree; i++) {
        result[i] = poly1[i] + poly2[i];
    }
}

void printPoly(int degree, int poly[]) {
    for (int i = degree; i >= 0; i--) {
        printf("%d", poly[i]);
        printf("x^%d", i);
        if (i != 0) {
            printf("+");
        }
    }
    printf("\n");
}

int main() {
    int degree;
    printf("Enter maximum degree of x: ");
    scanf("%d", &degree);

    int poly1[degree + 1], poly2[degree + 1], result[degree + 1];

    printf("Enter Polynomial-1 from lowest degree to highest degree: ");
    for (int i = 0; i <= degree; i++) {
        scanf("%d", &poly1[i]);
    }

    printf("Enter Polynomial-2: ");
    for (int i = 0; i <= degree; i++) {
        scanf("%d", &poly2[i]);
    }

    addPoly(degree, poly1, poly2, result);

    printf("\nResultant Polynomial: ");
    printPoly(degree, result);

    return 0;
}