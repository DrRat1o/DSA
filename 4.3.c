#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int coeff;
    int pow;
    struct Node* next;
}Node;

// Function to create a new node
Node* createNode(int coeff, int pow) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->coeff = coeff;
    newNode->pow = pow;
    newNode->next = NULL;
    return newNode;
}

// Function to insert node in descending order of power
void insertNode(Node** head, int coeff, int pow) {
    Node* newNode = createNode(coeff, pow);
    if (*head == NULL || (*head)->pow < pow) {
        newNode->next = *head;
        *head = newNode;
    } else {
        Node* temp = *head;
        while (temp->next && temp->next->pow > pow)
            temp = temp->next;
        newNode->next = temp->next;
        temp->next = newNode;
    }
}

// Function to create polynomial from user input
Node* createPoly() {
    int maxPow, coeff;
    printf("Enter the Maximum power of x: ");
    scanf("%d", &maxPow);
    Node* head = NULL;
    for (int i = maxPow; i >= 0; i--) {
        printf("Enter the coefficient of degree %d: ", i);
        scanf("%d", &coeff);
        if (coeff != 0)
            insertNode(&head, coeff, i);
    }
    return head;
}

// Function to add two polynomials
Node* addPoly(Node* poly1, Node* poly2) {
    Node* result = NULL;
    Node *p1 = poly1, *p2 = poly2;
    while (p1 && p2) {
        if (p1->pow == p2->pow) {
            insertNode(&result, p1->coeff + p2->coeff, p1->pow);
            p1 = p1->next;
            p2 = p2->next;
        } else if (p1->pow > p2->pow) {
            insertNode(&result, p1->coeff, p1->pow);
            p1 = p1->next;
        } else {
            insertNode(&result, p2->coeff, p2->pow);
            p2 = p2->next;
        }
    }
    while (p1) {
        insertNode(&result, p1->coeff, p1->pow);
        p1 = p1->next;
    }
    while (p2) {
        insertNode(&result, p2->coeff, p2->pow);
        p2 = p2->next;
    }
    return result;
}

// Function to print polynomial
void printPoly(Node* head) {
    Node* temp = head;
    while (temp) {
        printf("%dx^%d", temp->coeff, temp->pow);
        if (temp->next)
            printf("+");
        temp = temp->next;
    }
    printf(".\n");
}

// Free memory
void freePoly(Node* head) {
    Node* temp;
    while (head) {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
    printf("Polynomial-1:\n");
    Node* poly1 = createPoly();
    printf("Polynomial-2:\n");
    Node* poly2 = createPoly();

    Node* sum = addPoly(poly1, poly2);

    printf("Sum: ");
    printPoly(sum);

    freePoly(poly1);
    freePoly(poly2);
    freePoly(sum);

    return 0;
}