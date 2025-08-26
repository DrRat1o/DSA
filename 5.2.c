#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

void printCircularList(struct Node* last) {
    if (last == NULL) {
        printf("List is empty\n");
        return;
    }

    struct Node* temp = last->next; 
    printf("Circular List: ");

    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != last->next);

    printf("(back to %d)\n", last->next->data);
}

int main() {
    struct Node* last = NULL;
    struct Node* newNode = NULL;
    struct Node* first = NULL;

    for (int i = 0; i < 5; i++) {
        newNode = (struct Node*)malloc(sizeof(struct Node));
        printf("Enter value for node %d: ", i + 1);
        scanf("%d", &newNode->data);

        if (last == NULL) {
            last = newNode;
            first = newNode;
            newNode->next = newNode;
        } else {
            newNode->next = last->next;
            last->next = newNode;
            last = newNode;
        }
    }

    printCircularList(last);

    if (last != NULL) {
        struct Node* temp = last->next;
        while (temp != last) {
            struct Node* next = temp->next;
            free(temp);
            temp = next;
        }
        free(last);
    }

    return 0;
}
