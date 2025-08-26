#include <stdio.h>
 
void compare(int *x, int *y){
    int large = 0;
    if(*x > *y){
        printf("%d is greater than %d.\n", *x, *y);
    }
    
    else if(*x < *y){
        printf("%d is smaller than %d.\n", *x, *y);
    }

    else{
        printf("Both are same.\n");
    }

}

int main(){
    int x, y;
    printf("Enter 2 numbers: ");
    scanf("%d %d", &x, &y);

    compare(&x, &y);
    return 0;
}