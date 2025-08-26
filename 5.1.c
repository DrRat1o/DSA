#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    int data;
    struct Node* next;
    struct Node* prev;
}node;

void createNode(node **head, int value){
    node* newNode = (node *)malloc(sizeof(node));
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = NULL;

    if(*head == NULL){
        *head = newNode;
        return;
    }

    node* temp = *head;
    while(temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
}

void traverse(node* head){
    if(head == NULL){
        printf("List is empty.\n");
        return; 
    }
    printf("Linked List: ");
    while(head != NULL){
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int countNodes(node* head){
    int count = 0;
    while(head != NULL){
        count++;
        head = head->next;
    }
    return count;
}

void insert(node **head, int pos, int value){
    int totalNodes = countNodes(*head);
    if(pos < 1 || pos > totalNodes+1){
        printf("Invalid position.\n");
        return;
    }

    node *newNode = (node*)malloc(sizeof(node));
    newNode->data = value;

    if(pos == 1){
        newNode->next = *head;
        newNode->prev = NULL;
        if(*head != NULL) (*head)->prev = newNode;
        *head = newNode;
        return;
    }
    node *temp = *head;
    for(int i = 1; i < pos-1; i++){
        temp = temp->next;
    }
    newNode->next = temp->next;
    if(temp->next != NULL) temp->next->prev = newNode;
    temp->next = newNode;
    newNode->prev = temp;
}

void deleteNode(node **head, int pos){
    int totalNodes = countNodes(*head);
    if(pos < 1 || pos > totalNodes){
        printf("Invalid position.\n");
        return;
    }

    node *temp = *head;
    if(pos == 1){
        *head = temp->next;
        if(*head != NULL) (*head)->prev = NULL;
        free(temp);
        return;
    }
    for(int i = 1; i < pos; i++){
        temp = temp->next;
    }
    temp->prev->next = temp->next;
    if(temp->next != NULL) temp->next->prev = temp->prev;
    free(temp);
}

int main(){
    node *head = NULL;
    int n;
    int run = 1;

    printf("Enter the number of nodes: ");
    scanf("%d", &n);
    int v[n];
    printf("Enter the elements: ");
    for(int i = 0; i < n; i++){
        scanf("%d", &v[i]);
    }
    for(int i = 0; i < n; i++){
        createNode(&head, v[i]);
    }

    while(run == 1){
        int choice, pos, value;
        printf("\nMENU:\n");
        printf("1. Insert the node at a position\n");
        printf("2. Delete a node from specific position\n");
        printf("3. Traversal\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice){
            case 1:
                printf("Enter element: ");
                scanf("%d", &value);
                printf("Enter position: ");
                scanf("%d", &pos);
                insert(&head, pos, value);
                break;

            case 2:
                printf("Enter position: ");
                scanf("%d", &pos);
                deleteNode(&head, pos);
                break;

            case 3:
                traverse(head);
                break;

            case 4:
                run = 0;
                break;
        }
    }
    return 0;
}
