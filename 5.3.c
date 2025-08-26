#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int row, col, val;
    struct Node *next;
} Node;

Node* insert(Node *head, int r, int c, int v) {
    Node *temp = (Node*)malloc(sizeof(Node));
    temp->row = r;
    temp->col = c;
    temp->val = v;
    temp->next = NULL;

    if (head == NULL) return temp;

    Node *p = head;
    while (p->next != NULL) p = p->next;
    p->next = temp;
    return head;
}

int main() {
    int m, n, element, count = 0;
    Node *head = NULL;

    printf("Enter size of the sparse matrix: ");
    scanf("%d %d", &m, &n);

    printf("Enter elements of sparse matrix: ");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &element);
            if (element != 0) {
                head = insert(head, i, j, element);
                count++;
            }
        }
    }

    printf("\nsparse matrix in 3-tuple format\n");
    printf("%d   %d   %d\n", m, n, count);

    Node *ptr = head;
    while (ptr != NULL) {
        printf("%d   %d   %d\n", ptr->row, ptr->col, ptr->val);
        ptr = ptr->next;
    }
    return 0;
}
