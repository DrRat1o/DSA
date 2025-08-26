#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node* createList(int n) {
    struct Node *head = NULL, *temp = NULL, *newNode = NULL;
    int val;
    for (int i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &val);
        newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->data = val;
        newNode->next = NULL;
        if (head == NULL) {
            head = newNode;
            temp = head;
        } else {
            temp->next = newNode;
            temp = temp->next;
        }
    }
    return head;
}

void traverse(struct Node *head) {
    struct Node *temp = head;
    printf("The list is: ");
    while (temp) {
        printf("%d", temp->data);
        if (temp->next) printf("->");
        temp = temp->next;
    }
    printf("\n");
}

int countNodes(struct Node *head) {
    int count = 0;
    struct Node *temp = head;
    while (temp) {
        count++;
        temp = temp->next;
    }
    return count;
}

struct Node* insertAtPosition(struct Node *head, int val, int pos) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = NULL;
    if (pos == 1) {
        newNode->next = head;
        head = newNode;
        printf("Node inserted\n");
        return head;
    }
    struct Node *temp = head;
    for (int i = 1; temp && i < pos - 1; i++)
        temp = temp->next;
    if (!temp) {
        printf("Invalid position\n");
        free(newNode);
        return head;
    }
    newNode->next = temp->next;
    temp->next = newNode;
    printf("Node inserted\n");
    return head;
}

struct Node* deleteAtPosition(struct Node *head, int pos) {
    if (!head) {
        printf("List is empty\n");
        return head;
    }
    struct Node *temp = head;
    if (pos == 1) {
        head = head->next;
        free(temp);
        printf("Node deleted\n");
        return head;
    }
    struct Node *prev = NULL;
    for (int i = 1; temp && i < pos; i++) {
        prev = temp;
        temp = temp->next;
    }
    if (!temp) {
        printf("Invalid position\n");
        return head;
    }
    prev->next = temp->next;
    free(temp);
    printf("Node deleted\n");
    return head;
}

int searchElement(struct Node *head, int val) {
    struct Node *temp = head;
    int pos = 1;
    while (temp) {
        if (temp->data == val)
            return pos;
        temp = temp->next;
        pos++;
    }
    return -1;
}

void sortList(struct Node *head) {
    if (!head) return;
    struct Node *i, *j;
    for (i = head; i && i->next; i = i->next) {
        for (j = i->next; j; j = j->next) {
            if (i->data > j->data) {
                int t = i->data;
                i->data = j->data;
                j->data = t;
            }
        }
    }
    printf("List sorted\n");
}

struct Node* reverseList(struct Node *head) {
    struct Node *prev = NULL, *curr = head, *next = NULL;
    while (curr) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    printf("Reverse list: ");
    traverse(prev);
    return prev;
}

int main() {
    struct Node *head = NULL;
    int n, choice, val, pos, found;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    printf("Enter the elements:\n");
    head = createList(n);

    while (1) {
        printf("\nMENU:\n");
        printf("1. Insert the node at a position\n");
        printf("2. Delete a node from specific position\n");
        printf("3. Count\n");
        printf("4. Traverse\n");
        printf("5. Search\n");
        printf("6. Sort\n");
        printf("7. Reverse\n");
        printf("8. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter element: ");
                scanf("%d", &val);
                printf("Enter position: ");
                scanf("%d", &pos);
                head = insertAtPosition(head, val, pos);
                break;
            case 2:
                printf("Enter position: ");
                scanf("%d", &pos);
                head = deleteAtPosition(head, pos);
                break;
            case 3:
                printf("The total number of nodes: %d\n", countNodes(head));
                break;
            case 4:
                traverse(head);
                break;
            case 5:
                printf("Enter element to be searched: ");
                scanf("%d", &val);
                found = searchElement(head, val);
                if (found != -1)
                    printf("Element found at node-%d\n", found);
                else
                    printf("Element not found\n");
                break;
            case 6:
                sortList(head);
                break;
            case 7:
                head = reverseList(head);
                break;
            case 8:
                // Free memory
                while (head) {
                    struct Node *temp = head;
                    head = head->next;
                    free(temp);
                }
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}