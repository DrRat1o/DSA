#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    int data;
    struct Node* next;
}node;

node* createList(int n){
    node* head = NULL;
    node* temp = NULL;
    node* newNode = NULL;
    int value;

    if(n <= 0){
        printf("Invalid number of nodes.\n");
        return NULL;
    }

    for(int i = 0; i < n; i++){
        newNode = (node *)malloc(sizeof(node));
        if(newNode == NULL){
            printf("Memory allocation failed.\n");
            return head;
        }

        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &value);

        newNode->data = value;
        newNode->next = NULL;

        if(head == NULL){
            head = newNode;
            temp = head;

        }
        else{
            temp->next = newNode;
            temp = newNode;
        }

    }

    return head;
}

void display(node* head){
    node* temp = head;

    if(head == NULL){
        printf("List is empty.\n");
        return; 
    }

    printf("\nLinked List: ");
    while(temp != NULL){
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void freeList(node* head){
    node* temp;
    while(head != NULL){
        temp = head;
        head = head->next;
        free(temp);
    }
}

int countNodes(node* head) {
    int count = 0;
    while (head != NULL) {
        count++;
        head = head->next;
    }
    return count;
}

node* insert(node* head, int pos, int value){

    int totalNodes = countNodes(head);
    if(pos < 1 || pos > totalNodes){
        printf("Invalid position.\n");
        return head;
    }

    node* newNode = (node *)malloc(sizeof(node));
    if(newNode == NULL){
        printf("Memory allocation failed.\n");
        return head;
    }


    newNode->data = value;

    if(pos == 1){
        newNode->next = head;
        head = newNode;
    }
    else{
        node* temp = head;
        for(int i = 0; i < pos - 1; i++){
            temp = temp->next;
        }

        newNode->next = temp->next;
        temp->next = newNode;
    }

    return head;
}

node* delete(node* head, int pos){
    int i;
    int totalNodes = countNodes(head);

    if(pos < 1 || pos > totalNodes){
        printf("Invalid position.\n");
        return head;
    }

    node* temp = head;

    if(pos == 1){
        head = head->next;
        free(temp);
    }
    else{
        node* prev = NULL;
        for(int i = 0; i < pos; i++){
            prev = temp;
            temp = temp->next;
        }
        prev->next = temp->next;
        free(temp);
    }

    return head;
}
int main(){

    node* head = NULL;
    int n, choice;
    printf("Enter number of nodes: ");
    scanf("%d", &n);

    head = createList(n);

    printf("\nMENU:\n");
    printf("1. Insert the node at a position.\n2. Delete a node from a specific position.\n3. Count.\n4. Traversal\n5. Exit\n");
    printf("Enter choice: ");
    scanf("%d", &choice);
    switch(choice){

        case 1:
        int pos, value;
        printf("Enter position and value of new node: ");
        scanf("%d %d", &pos, &value);
        insert(head, pos, value);
        printf("\n");
        break;

        case 2:
        printf("Enter position of node to be delete: ");
        scanf("%d", &pos);
        delete(head, pos);
        printf("\n");
        break;

        case 3:
        int count = countNodes(head);
        printf("Number of nodes are: %d\n", count);
        break;
        
        case 4:
        display(head);
        break;

        case 5:
        break;
    }

    freeList(head);
    return 0;
}