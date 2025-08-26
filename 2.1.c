#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int *data;
    int size;
    int capacity;
} ADT;

ADT* createArray(int capacity) {
    ADT *arr = (ADT *)malloc(sizeof(ADT));
    arr->data = (int *)malloc(capacity * sizeof(int));
    arr->size = 0;
    arr->capacity = capacity;
    return arr;

}

void increaseCap(ADT *arr){
    int newCap = arr->capacity * 2;
    int *newData = (int *)malloc(newCap * sizeof(int));
    for(int i = 0; i < arr->size; i++){
        newData[i] = arr->data[i];
    }
    free(arr->data);
    arr->data = newData;
    arr->capacity = newCap;
    printf("Array cap increased to %d\n", newCap);
}

void insert(ADT *arr, int element, int position){
    if(position < 0 || position > arr->size){
        printf("Invalid position.");
        return;
    }

    if(arr->size == arr->capacity) {
        increaseCap(arr);
    }

    for(int i = arr->size; i > position; i--){
        arr->data[i] = arr->data[i - 1];
    }
    
    arr->data[position] = element;
    arr->size++;
}

void delete(ADT *arr, int position){
    if(position < 0 || position >= arr->size){
        printf("Invalid position\n");
        return; 
    }

    for(int i = position; i < arr->size - 1; i++){
        arr->data[i] = arr->data[i + 1];
    }

    arr->size--;
}

void freeArray(ADT *arr){
    free(arr->data);
    free(arr);
}

int linearSearch(ADT *arr, int n, int t){
    for(int index = 0; index < arr->size; index++){
        if( arr->data[index] == t ){
            return index;
        }   
    }
    return -1;
 
}

void traverse(ADT *arr){
    for(int i = 0; i < arr->size; i++){
        printf("%d, ", arr->data[i]);
    }

}


int main(){
    int n;
    printf("Enter capacity of array: ");
    scanf("%d", &n);

    ADT *arr = createArray(n);

    printf("Enter elements of array: \n");
    printf("\tEnter Array elements: ");
    for(int i = 0; i < n; i++){
        scanf("%d", &arr->data[i]);
    }

    int option;
    do{
    printf("***MENU***\n");
    printf(" 1. Insert \n 2. Delete \n 3. Linear Search \n 4. Traverse \n 5. Exit\n");
    printf("Enter option: ");
    scanf("%d", &option);
    switch(option){
        case 1:
            int element, position;
            printf("Element to insert: ");
            scanf("%d", &element);
            printf("\nEnter position: ");
          scanf("%d", &position);
            insert(arr, element, position);
            printf("\nElement inserted.\n");
            break;

        case 2:
            printf("Enter element position to delete: ");
            int pos;
            scanf("%d", &pos);
            delete(arr, pos);
            printf("\nSuccesfully deleted.\n");
            break;

        case 3:
            printf("Enter target element to search for: ");
            int target;
            scanf("%d", &target);
            int index = linearSearch(arr, arr->size, target);
            printf("Element was found at index: %d", index);
            break;

        case 4:
            printf("Array elements: ");
            traverse(arr);
            printf("\nFinished.\n");
            break;

        case 5:
            printf("Exiting.\n");
            break;

        default:
            printf("Invalid option.\n");
            break;

    }


    }while(option != 5);


}